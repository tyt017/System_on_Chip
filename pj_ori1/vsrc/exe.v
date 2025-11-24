`include "defines.v"

module exe(
    input wire rst_i,

    //from id_exe
    input wire[`DATA_WIDTH-1:0] op1_i,
    input wire[`DATA_WIDTH-1:0] op2_i,
    input wire reg_we_i,
    input wire[`RADDR_WIDTH-1:0] reg_waddr_i,
    input wire[`RDATA_WIDTH-1:0] inst_i,
    //to exe_mem
    output reg[`RADDR_WIDTH-1:0] reg_waddr_o,
    output reg reg_we_o,
    output reg[`RDATA_WIDTH-1:0] reg_wdata_o
);

    wire[6:0] opcode = inst_i[6:0];
    wire[2:0] funct3 = inst_i[14:12];
    wire[6:0] funct7 = inst_i[31:25];
    
    /*exe_type_r exe_type_r0(
        .rst_i(rst_i),
        .inst_i(inst_i),
        .op1_i(op1_i),
        .op2_i(op2_i),
        .reg_wdata_o(rm_reg_wdata_o),
        .reg_we_o(r_reg_we_o)
     );*/

    always @(*) begin
        if (rst_i == 1) begin
            reg_waddr_o = `ZERO_REG;
            reg_wdata_o = `ZERO;
            reg_we_o = `WRITE_DISABLE;
        end else begin
            reg_we_o = reg_we_i;
            case (opcode)

                `INST_TYPE_R_M:begin //Type_r and M
                    case(funct3)
                        `INST_AND: begin
                            reg_waddr_o = reg_waddr_i;
                            reg_wdata_o = op1_i & op2_i;
                        end//AND
    
                        `INST_XOR: begin
                            reg_waddr_o = reg_waddr_i;
                            reg_wdata_o = op1_i ^ op2_i;
                        end//XOR

                        `INST_OR: begin
                            reg_waddr_o = reg_waddr_i;
                            reg_wdata_o = op1_i | op2_i;
                        end//OR

                        `INST_ADD_SUB: begin
                            reg_waddr_o = reg_waddr_i;
                            case(funct7)
                                `FUN_ADD: begin
                                    reg_wdata_o = op1_i + op2_i;
                                end//ADD

                                `FUN_SUB: begin
                                    reg_wdata_o = op1_i - op2_i;
                                end
                                
                                default: begin
                                    reg_waddr_o = `ZERO_REG;
                                    reg_wdata_o = `ZERO;
                                    reg_we_o = `WRITE_DISABLE;
                                end
                            endcase
                        end//ADD_SUB

                        `INST_SLT: begin
                            reg_waddr_o = reg_waddr_i;
                            if ($signed(op1_i) < $signed(op2_i)) begin
                                    reg_wdata_o = 32'h00000001;
                            end else begin
                                reg_wdata_o = `ZERO;
                            end
                        end//SLT

                        `INST_SLTU: begin
                            reg_waddr_o = reg_waddr_i;
                            if ($unsigned(op1_i) < $unsigned(op2_i)) begin
                                reg_wdata_o = 32'h00000001;
                            end else begin
                                reg_wdata_o = `ZERO;
                            end
                        end//SLTU

                        `INST_SLL: begin
                            reg_waddr_o = reg_waddr_i;
                            reg_wdata_o = op1_i << op2_i[4:0];
                        end//SLL

                        `INST_SRL_SRA: begin
                            case(funct7)
                                `FUN_SRL: begin
                                    reg_waddr_o = reg_waddr_i;
                                    reg_wdata_o = op1_i >> op2_i[4:0];
                                end

                                `FUN_SRA: begin
                                    reg_waddr_o = reg_waddr_i;
                                    reg_wdata_o = $signed(op1_i) >>> op2_i[4:0];
                                end
                            endcase
                        end

                        default: begin
                            reg_waddr_o = `ZERO_REG;
                            reg_wdata_o = `ZERO;
                            reg_we_o = `WRITE_DISABLE;
                        end//default
                    endcase//funct3
                end//type_r

                `INST_TYPE_LUI, `INST_TYPE_AUIPC:begin //type u
                    reg_waddr_o = reg_waddr_i;
                    reg_wdata_o = op1_i + op2_i;
                    reg_we_o = reg_we_i;
                end//type_u

                `INST_TYPE_I:begin
                    case(funct3)
                        `INST_ORI: begin
                            reg_waddr_o = reg_waddr_i;
                            reg_wdata_o = op1_i | op2_i;
                        end//ORI

                        `INST_ADDI: begin
                            reg_waddr_o = reg_waddr_i;
                            reg_wdata_o = op1_i + op2_i;
                        end//ADDI

                        `INST_SLTI: begin
                            reg_waddr_o = reg_waddr_i;
                            if ($signed(op1_i) < $signed(op2_i)) begin
                                reg_wdata_o = 32'h00000001;
                            end else begin
                                reg_wdata_o = `ZERO;
                            end
                        end//SLTI

                        `INST_SLTIU: begin
                            reg_waddr_o = reg_waddr_i;
                            if ($unsigned(op1_i) < $unsigned(op2_i)) begin
                                reg_wdata_o = 32'h00000001;
                            end else begin
                                reg_wdata_o = `ZERO;
                            end
                        end//SLTIU

                        `INST_XORI: begin
                            reg_waddr_o = reg_waddr_i;
                            reg_wdata_o = op1_i ^ op2_i;
                        end//XORI

                        `INST_ANDI: begin
                            reg_waddr_o = reg_waddr_i;
                            reg_wdata_o = op1_i & op2_i;
                        end//ANDI

                        `INST_SLLI: begin
                            reg_waddr_o = reg_waddr_i;
                            reg_wdata_o = op1_i << op2_i[4:0];
                        end//SLLI

                        `INST_SRLI_SRAI: begin
                            case(funct7)
                                `FUN_SRLI: begin
                                    reg_waddr_o = reg_waddr_i;
                                    reg_wdata_o = op1_i >> op2_i[4:0];
                                end

                                `FUN_SRAI: begin
                                    reg_waddr_o = reg_waddr_i;
                                    reg_wdata_o = $signed(op1_i) >>> op2_i[4:0];
                                end
                            endcase
                        end

                        default: begin
                            reg_waddr_o = `ZERO_REG;
                            reg_wdata_o = `ZERO;
                            reg_we_o = `WRITE_DISABLE;
                        end//default
                    endcase//funct3
                end//type_i

                default:begin
                        reg_waddr_o = `ZERO_REG;
                        reg_wdata_o = `ZERO;
                        reg_we_o = `WRITE_DISABLE;
                end
            endcase
        end //if
    end //always

endmodule