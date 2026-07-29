`timescale 1ns / 1ps

`include "typedefs.sv"
`include "interface.sv"
`include "clk_divider.sv"
`include "edge_detector.sv"
`include "synchroniser.sv"
`include "i2c_master.sv"
`include "i2c_slave.sv"
`include "top.sv"

import typedefs::*;

module tb_top();
  logic start,rw;
  logic [7:0] data, out_data;
  logic [6:0] addr;
  
  bit clk,rst;
  
  initial
    forever #5 clk = ~clk;
  
  top DUT(.*);
  
  task write(input logic [7:0] d,input logic [6:0] a);
    repeat(25)
      $write("=");
    $write(" WRITING ");
    repeat(25)
      $write("=");
    data = d;
    addr = a;
    rw = 0;
    start = 1;
    wait(DUT.master.state == 1);
    #1
    start = 0;
    wait(DUT.master.state == 0);
    $display("\n wrote data: %b to slave", DUT.slave.data_reg);
  endtask
  
  
  task read(input logic [6:0] a);
    repeat(25)
      $write("=");
    $write(" READING ");
    repeat(25)
      $write("=");
    addr = a;
    rw = 1;
    start = 1;
    wait(DUT.master.state == 1);
    start = 0;
    wait(DUT.master.state == 0);
    $display("\n output from slave to master = %b", DUT.master.m_data);
  endtask
  
  task check;
    logic [7:0] d;
    logic [6:0] a;
    a = 7'h0F;
    void'(std::randomize(d));
    write(d,a);
    read(a);
    #20;
  endtask
    
    
  
  initial begin
    rst = 1;
    $dumpfile("image.vcd");
    $dumpvars(0,tb_i2c.DUT);
    @(negedge clk);
    rst = 0;
    check();
    check();
    check();
    $finish();
  end
endmodule
