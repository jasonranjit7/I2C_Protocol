package typedefs;

typedef enum logic [2:0]{
  IDLE,START,ADDR,ACK,DATA,ACK_DATA,STOP
} state_t;

typedef enum logic [2:0] {
    S_IDLE, S_ADDR, S_ACK_ADDR, S_DATA_RX,     
    S_ACK_WRITE, S_DATA_TX, S_WAIT_ACK  
} slave_state_t;

endpackage: typedefs
