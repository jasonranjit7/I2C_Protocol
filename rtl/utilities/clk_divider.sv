module clk_divider #(parameter TICK_DIV = 5000)
  					(input logic clk,
                     input logic rst,
                     input logic en,
                     input logic SCL_s,
                     output logic SCL_m
                    );
  
  logic [($clog2(TICK_DIV))-1:0] count;
  
  always_ff@(posedge clk) begin
    if(rst||!en) begin
      count <= 0;
      SCL_m<=1;
    end
    else begin
      if(SCL_m && !SCL_s)
        count<=count; //clk stretching
      else if(count == TICK_DIV/2-1) begin
        count <= 0;
        SCL_m <= ~SCL_m;
      end
      else begin
        count <= count + 1;
      end
    end
  end
  
endmodule
