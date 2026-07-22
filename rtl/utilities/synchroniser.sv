module sync(input bit clk,
            input bit rst,
            input logic d,
            output logic q2,
            output logic q);
  
  logic q1;
  always_ff@(posedge clk) begin
    if(rst) begin
      q1<=0;
      q2<=0;
      q<=0;
    end
    else begin
      q1<=d;
      q2<=q1;
      q<=q2;
    end
  end
  
endmodule
