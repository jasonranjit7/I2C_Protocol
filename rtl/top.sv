`include "i2c_master.sv"
`include "i2c_slave.sv"
`include "interface.sv"
module top(input bit clk, input bit rst, input logic rw,
           input logic [7:0] data,
           input logic start,
           input logic [6:0] addr,
           output logic [7:0] out_data);

  i2c_sig i2c_bus(clk,rst);

  I2C_master master (.rw(rw), .start(start),
                     .data(data), .addr(addr),
                     .m_data(out_data),
                     .mbus(i2c_bus.master)
  );
  
  I2C_slave #(.SLAVE_ADDR(7'h0f)) slave(.sbus(i2c_bus.slave));

endmodule
