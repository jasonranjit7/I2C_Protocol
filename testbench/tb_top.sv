`include "../rtl/top.sv"
module tb_i2c();
  logic start,rw;
  logic [7:0] data, out_data;
  logic [6:0] addr;
  
  bit clk,rst;
  
  initial
    forever #5 clk = ~clk;
  
  top DUT(.*);
  
  task write(input logic [7:0] d,input logic [6:0] a);
    data = d;
    addr = a;
    rw = 0;
    start = 1;
    wait(DUT.master.state == 1);
    start = 0;
    wait(DUT.master.state == 0);
    if(DUT.slave.data_reg == data) //write check
      $display("successfully wrote data in slave : %b", DUT.slave.data_reg);
  endtask
  
  task read(input logic [6:0] a);
    addr = a;
    rw = 1;
    start = 1;
    wait(DUT.master.state == 1);
    start = 0;
    wait(DUT.master.state == 0);
    //$display("master state : %b", DUT.master.state);
  endtask
    
    
  
  initial begin
    rst = 1;
    $dumpfile("image.vcd");
    $dumpvars(0,tb_i2c.DUT);
    @(negedge clk);
    rst = 0;
    
    //$monitor("addr frame = %b", DUT.master.addr_frame);
    write(8'h0, 7'h0f);
    $monitor("master state = %b", DUT.master.state);
    read(7'h0f);
    $display("output = %b", DUT.master.m_data);
    
    
    $finish();
  end
endmodule
