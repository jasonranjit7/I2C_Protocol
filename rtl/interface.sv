interface i2c_sig(input bit clk, input bit rst);
  logic SDA_m;
  logic SDA_s;
  logic SCL_m;
  logic SCL_s;
  
  logic SDA;
  assign SDA = (SDA_m & SDA_s);
  logic SCL; 
  assign SCL = (SCL_m & SCL_s);
  
  
  modport master(input SDA, SCL, clk, rst,
                 output SDA_m, SCL_m);
  
  modport slave(input SDA, SCL, clk, rst,
                output SDA_s, SCL_s);
  
endinterface: i2c_sig
