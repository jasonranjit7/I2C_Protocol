module I2C_master(input logic rw,
                  input logic [6:0] addr,
                  input logic [7:0] data,
                  input logic start,
                  output logic [7:0] m_data,
                  i2c_sig.master mbus);
  
  //import state declaration typedef
  import typedefs::*;
  
  logic [7:0] addr_frame, s_data;
  
  logic SCL_en, SCL_r, SCL_f;
  
  edge_det det(.clk(mbus.clk),
               .rst(mbus.rst),
               .sig(mbus.SCL),
               .sync_sig(),
               .rising(SCL_r),
               .falling(SCL_f)
              );
  
  clk_divider clk_div(.clk(mbus.clk),
                      .rst(mbus.rst),
                      .en(SCL_en),
                      .SCL_s(mbus.SCL),
                      .SCL_m(mbus.SCL_m)
                     );
  
  state_t state,nxt_state;
  //state register
  always_ff@(posedge mbus.clk) begin
    if(mbus.rst)
      state<=IDLE;
    else
      state<=nxt_state;
  end
  
  //bit counter
  logic [3:0] addr_count;
  logic [2:0] data_count;
  always_ff@(posedge mbus.clk) begin
    if(mbus.rst) begin
      addr_count<='0;
      data_count<='0;
    end
    else begin
      if(state==IDLE)
        data_count<=3'd0;
      if(state!=DATA)
        data_count<='0;
      if(state!=ADDR)
        addr_count<='0;

      if(SCL_f) begin
        if(state==ADDR) begin
            addr_count++;
        end
        else if(state == DATA)
          data_count++;
      end
    end
  end
  
  
  //state transition
  always_comb begin
    nxt_state = state;
    SCL_en = 1'b1;
    case(state)
      IDLE: begin
        SCL_en = 1'b0;
        if(start)
          nxt_state = START;
        else
          nxt_state = IDLE;
      end
      START: begin
        if(SCL_f)
          nxt_state = ADDR;
        else 
          nxt_state = START;
      end
      ADDR: begin
        if(SCL_f && addr_count==4'd7) begin
          //$display("addr_frame = %b, count  = %0d", addr_frame, addr_count);
          nxt_state = ACK;
        end
        else begin
          if(SCL_f)
            //$display("addr_frame = %b, count  = %0d", addr_frame, addr_count);
          nxt_state = ADDR;
        end
      end
      ACK: begin
        if(SCL_f) begin
          //$display("addr_frame = %b, count  = %0d", addr_frame, addr_count);
          if(!mbus.SDA)
          nxt_state = DATA;
        else
          nxt_state = STOP;
        end
      end
      DATA: begin
        if(SCL_f && data_count==3'd7)
          nxt_state = ACK_DATA;
        else
          nxt_state = DATA;
      end
      ACK_DATA: begin
        if(SCL_f) begin
          if(start)
            nxt_state = START; //repeated start
          else 
            nxt_state = STOP;
          
        end
      end
      STOP: begin
        if(SCL_f) begin
          nxt_state = IDLE;
        end
      end
      default: nxt_state = IDLE;
    endcase
  end
  
  
  //master shift register input
  always_ff@(posedge mbus.clk) begin
    if(mbus.rst)
      m_data<=0;
    else if(rw && state == DATA && SCL_r)
      m_data <= {m_data[6:0], mbus.SDA};
  end
  
  //master shift output register
  always_ff@(posedge mbus.clk) begin
    if(mbus.rst)
      s_data<=0;
    else if(!rw && state == ACK && SCL_f)
      s_data <= data;
    else if(!rw && data_count<3'd7 && state==DATA && SCL_f) begin
      //$display("data count = %b",data_count);
      s_data <= {s_data[6:0], 1'b0};
    end
  end
  
  //addr frame
  always_ff@(posedge mbus.clk) begin
    if(mbus.rst)
      addr_frame <= '0;
    else if(state==START) begin
      addr_frame <= {addr,rw};
    end
    else if(state == ADDR && SCL_f)
      addr_frame <= {addr_frame[6:0],1'b0};
  end
  
  //output logic
  always_comb begin
    mbus.SDA_m = 1'b1;
    case(state)
      IDLE: mbus.SDA_m = 1'b1;
      START: mbus.SDA_m = 1'b0;
      ADDR: mbus.SDA_m = addr_frame[7];
      DATA: begin
        if(rw)
          mbus.SDA_m = 1'b1;
        else
          mbus.SDA_m = s_data[7];
      end
      ACK_DATA: begin
        mbus.SDA_m = 1'b1;
      end
      STOP: begin
        if(mbus.SCL)
          mbus.SDA_m = 1'b1;
        else
          mbus.SDA_m = 1'b0;
      end
      default: begin
        mbus.SDA_m = 1'b1;
      end
    endcase
  end 
  
endmodule
  
