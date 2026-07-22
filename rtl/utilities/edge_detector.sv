`include "synchroniser.sv"
module edge_det(input bit clk,
                input bit rst,
                input logic sig,
                output logic sync_sig,
                output logic rising,
                output logic falling);
  
  logic [1:0] sync;

  sync s1(.clk(clk),
          .rst(rst),
          .d(sig),
          .q2(sync[0]),
          .q(sync[1])
         );
  
  
  assign rising = (sync == 2'b01);
  assign falling = (sync == 2'b10);
  assign sync_sig = sync[0];
  
endmodule
