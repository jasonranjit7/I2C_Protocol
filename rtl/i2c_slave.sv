module I2C_slave #(parameter logic [6:0] SLAVE_ADDR = 7'h0f)
  				  (i2c_sig.slave sbus);
  
  import typedefs::*;
  
  logic sda_sync;
  logic rw;
  
  logic SCL_f, SCL_r;
  logic SDA_f, SDA_r, SCL_q2;

  edge_det scl_det(.clk(sbus.clk),
                   .rst(sbus.rst),
                   .sig(sbus.SCL),
                   .sync_sig(SCL_q2),
                   .rising(SCL_r),
                   .falling(SCL_f)
                  );
  
  edge_det sda_det(.clk(sbus.clk),
                   .rst(sbus.rst),
                   .sig(sbus.SDA),
                   .sync_sig(sda_sync),
                   .rising(SDA_r),
                   .falling(SDA_f)
              );

  wire start_cond = SDA_f && SCL_q2; 
  wire stop_cond  = SDA_r && SCL_q2;
  
  
  
  slave_state_t state,nxt_state;
  //state register
  always_ff@(posedge sbus.clk) begin
    if(sbus.rst)
      state<=S_IDLE;
    else
      state<=nxt_state;
  end
  
  //bit counter
  logic [3:0] addr_count;
  logic [2:0] data_count;
  always_ff@(posedge sbus.clk) begin
    if(sbus.rst) begin
      addr_count<='0;
      data_count<='0;
    end
    else begin
      if(state!=S_DATA_RX && state!=S_DATA_TX)
        data_count<='0;
      if(state!=S_ADDR)
        addr_count<='0;

      if(SCL_f) begin
        if(state==S_ADDR) begin
            addr_count++;
        end
        else if(state == S_DATA_RX||state==S_DATA_TX)
          data_count++;
      end
    end
  end
  
  logic [7:0] addr_reg, data_reg,shift_reg;
  always_ff@(posedge sbus.clk) begin
    if(sbus.rst) begin
      addr_reg<='0;
      data_reg<='0;
      rw <= 1'b0;
      shift_reg<='0;
    end
    else begin
      if(SCL_r) begin
        if(state == S_ADDR) begin
          addr_reg<={addr_reg[6:0],sda_sync};
        end
        // RX Shift Logic
      	if (state == S_DATA_RX) begin
          shift_reg <= {shift_reg[6:0], sda_sync};

        // Latch into data_reg ONLY when the full 8th bit (count == 7) arrives
        if (data_count == 3'd7) begin
          data_reg <= {shift_reg[6:0], sda_sync};
        end
      end
        else if(state==S_DATA_TX) begin
          data_reg<={data_reg[6:0],1'b0};
        end
      end
      
      if (state == S_ADDR && addr_count == 8 && SCL_r) begin
        rw <= sda_sync; // LSB of address byte is the R/W bit
      end
    end
  end
      
  
  always_comb begin
    nxt_state = state;
    case(state)
      S_IDLE: begin
        if(start_cond)
          nxt_state = S_ADDR;
        else
          nxt_state = S_IDLE;
      end
      S_ADDR: begin
        if(SCL_f && addr_count == 8) begin
          if(addr_reg[7:1] == SLAVE_ADDR) begin
            //$display("addr_frame = %b, count  = %0d", addr_reg, addr_count);
            nxt_state = S_ACK_ADDR;
          end
          else begin
            nxt_state = S_IDLE;
          end
        end
        else begin
          //$display("addr_frame = %b, count  = %0d", addr_reg, addr_count);
          nxt_state = S_ADDR;
        end
      end
      S_ACK_ADDR: begin
        if(SCL_f) begin
          if(!rw) begin
            //$display("--write --addr_frame = %b, count  = %0d", addr_reg, addr_count);
            nxt_state = S_DATA_RX;
          end
          else begin
            //$display("--read --addr_frame = %b, count  = %0d", addr_reg, addr_count);
            nxt_state = S_DATA_TX;
          end
        end
      end
      S_DATA_RX: begin
        if(SCL_f && data_count ==7)
          nxt_state = S_ACK_WRITE;
        else begin
          //$display("data reg = %b, count  = %0d", data_reg, data_count);
          nxt_state = S_DATA_RX;
        end
      end
      S_ACK_WRITE: begin
        if(SCL_f) begin
          //$display("data reg = %b, count  = %0d", data_reg, data_count);
          nxt_state = S_IDLE;
        end
      end
      S_DATA_TX: begin
        if(SCL_f && data_count==7) begin
          //$display("data reg = %b, count  = %0d", data_reg, data_count);
          nxt_state = S_WAIT_ACK;
        end
        else begin
          nxt_state = S_DATA_TX;
          //$display("data reg = %b, count  = %0d", data_reg, data_count);
        end
      end
      S_WAIT_ACK: begin
        if(SCL_f) begin
          if(!sda_sync)
            nxt_state = S_DATA_TX;
          else
            nxt_state = S_IDLE;
        end
      end
      default: nxt_state = S_IDLE;
          
    endcase
  end
  
  
  //output
  always_comb begin
    sbus.SDA_s = 1'b1;
    sbus.SCL_s = 1'b1;
    case(state)
      S_ACK_ADDR: sbus.SDA_s = 1'b0;
      S_ACK_WRITE: sbus.SDA_s = 1'b0;
      S_DATA_TX: sbus.SDA_s = data_reg[7];
      default: sbus.SDA_s = 1'b1;
    endcase
  end
        
  
endmodule
  
