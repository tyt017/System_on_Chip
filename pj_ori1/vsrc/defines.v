`define RNUM         32
`define ADDR_WIDTH   32
`define RADDR_WIDTH  5
`define DATA_WIDTH   32
`define RDATA_WIDTH  32
`define MEM_SIZE    32'h200000
`define MEM_OFFSET  32'h0
`define PART_ADDR_WIDTH 21

`define ZERO        32'h0
`define ZERO_REG    0
`define WRITE_ENABLE    1'b1
`define READ_ENABLE     1'b1
`define WRITE_DISABLE   1'b0
`define READ_DISABLE    1'b0

`define NOP             32'h00000013   //addi x0,x0,0

`define INST_TYPE_I     7'b0010011
`define INST_ORI        3'b110
`define INST_ADDI       3'b000
`define INST_SLTI       3'b010
`define INST_SLTIU      3'b011
`define INST_XORI       3'b100
`define INST_ORI        3'b110
`define INST_ANDI       3'b111
`define INST_SLLI       3'b001
`define INST_SRLI_SRAI  3'b101
`define FUN_SRLI        7'b0000000
`define FUN_SRAI        7'b0100000

`define INST_TYPE_R_M   7'b0110011
// R type inst
`define INST_ADD_SUB    3'b000
`define INST_SLL        3'b001
`define INST_SLT        3'b010
`define INST_SLTU       3'b011
`define INST_XOR        3'b100
`define INST_SRL_SRA    3'b101
`define INST_OR         3'b110
`define INST_AND        3'b111

// M type inst
`define INST_MUL        3'b000
`define INST_MULH       3'b001
`define INST_MULHSU     3'b010
`define INST_MULHU      3'b011
`define INST_DIV        3'b100
`define INST_DIVU       3'b101
`define INST_REM        3'b110
`define INST_REMU       3'b111

`define FUN_ADD         7'b0000000
`define FUN_SUB         7'b0100000
`define FUN_SRL         7'b0000000
`define FUN_SRA         7'b0100000
`define FUN_M           7'b0000001

//U type inst
`define INST_TYPE_LUI        7'b0110111
`define INST_TYPE_AUIPC      7'b0010111