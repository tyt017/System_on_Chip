`include "defines.v"

module exe(
    input wire rst_i,
	input wire clk_i,

    //from id_exe
    input wire[`DATA_WIDTH-1:0] op1_i,
    input wire[`DATA_WIDTH-1:0] op2_i,
    input wire reg_we_i,
    input wire[`RADDR_WIDTH-1:0] reg_waddr_i,
    input wire[`RDATA_WIDTH-1:0] inst_i,
	input wire[`ADDR_WIDTH-1:0] inst_addr_i,

    //to exe_mem
    output reg[`RADDR_WIDTH-1:0] reg_waddr_o,
    output reg reg_we_o,
    output reg[`RDATA_WIDTH-1:0] reg_wdata_o,
	output reg[`ADDR_WIDTH-1:0] mem_addr_o,
    output reg[`DATA_WIDTH-1:0] mem_data_o,
    output reg mem_we_o,
    output reg[3:0] mem_op_o,//LB,LH,LW,LBU, LHU, SB, SH, SW

	//to pipe_ctrl
    output reg[`ADDR_WIDTH-1:0] jump_addr_o,
    output reg jump_enable_o,
	output reg stallreq_o
);

    wire[6:0] opcode = inst_i[6:0];
    wire[2:0] funct3 = inst_i[14:12];
    wire[6:0] funct7 = inst_i[31:25];

	//r type
	wire[`RDATA_WIDTH-1:0] r_reg_wdata_o;
	wire r_reg_we_o;

	//sl type
	wire[`RDATA_WIDTH-1:0] sl_reg_wdata_o;
	wire[`ADDR_WIDTH-1:0] sl_mem_addr_o;
	wire[`DATA_WIDTH-1:0]  sl_mem_data_o;
	wire sl_mem_we_o;
	wire[3:0] sl_mem_op_o;
    wire sl_reg_we_o;

	//bj type
	// wire[`ADDR_WIDTH-1:0] bj_jump_addr_o;
	// wire bj_jump_enable_o;

	//m type
	wire[`RDATA_WIDTH-1:0] m_reg_wdata_o;
	wire m_reg_we_o;
    
    exe_type_r exe_type_r0(
        .rst_i(rst_i),
        .inst_i(inst_i),
        .op1_i(op1_i),
        .op2_i(op2_i),
        .reg_wdata_o(r_reg_wdata_o),
        .reg_we_o(r_reg_we_o)
     );

	exe_type_s_l exe_type_s_l0(
		.rst_i(rst_i),
		.inst_i(inst_i),
		.op1_i(op1_i),
        .op2_i(op2_i),
		.reg_wdata_o(sl_reg_wdata_o),
		.reg_we_o(sl_reg_we_o),
		.mem_addr_o(sl_mem_addr_o),
		.mem_data_o(sl_mem_data_o),
		.mem_we_o(sl_mem_we_o),
		.mem_op_o(sl_mem_op_o)
	 );

	exe_type_b_j exe_type_b_j0(
		.rst_i(rst_i),
		.inst_i(inst_i),
		.inst_addr_i(inst_addr_i),
		.op1_i(op1_i),
		.op2_i(op2_i),
		.jump_addr_o(jump_addr_o),
		.jump_enable_o(jump_enable_o)
	);

	exe_type_m exe_type_m0(
		.rst_i(rst_i),
		.clk_i(clk_i),
		.op1_i(op1_i),
		.op2_i(op2_i),
		.inst_i(inst_i),
		.stall_o(stallreq_o),
		.reg_wdata_o(m_reg_wdata_o),
		.reg_we_o(m_reg_we_o)
	);

    always @(*) begin
        if (rst_i == 1) begin
            reg_waddr_o = `ZERO_REG;
            reg_wdata_o = `ZERO;
            reg_we_o = `WRITE_DISABLE;
			mem_addr_o = `ZERO;
			mem_data_o = `ZERO;
			mem_we_o = `WRITE_DISABLE;
			mem_op_o = `MEM_NOP;
            stallreq_o = 1'b0;
        end else begin
            reg_we_o = reg_we_i;
            case (opcode)

				`INST_TYPE_R_M:begin //Type_r or M
                    reg_waddr_o = reg_waddr_i;
                    mem_we_o = `WRITE_DISABLE;
                    mem_addr_o = `ZERO;
                    mem_data_o = `ZERO;
                    mem_op_o = `MEM_NOP;
                    jump_addr_o =  `ZERO;
                    jump_enable_o = 1'b0;
                    reg_wdata_o = r_reg_wdata_o | m_reg_wdata_o;
                    reg_we_o = r_reg_we_o | m_reg_we_o;
				end

                `INST_TYPE_JAL, `INST_TYPE_JALR:begin
                    reg_waddr_o = reg_waddr_i;
                    reg_wdata_o = inst_addr_i + 32'h00000004;
                    //stallreq_o = 1'b1;
                    reg_we_o = reg_we_i;
                    mem_addr_o = `ZERO_REG;
                    mem_data_o = `ZERO;
                    mem_we_o = `WRITE_DISABLE;
                    mem_op_o = `MEM_NOP;
                end

				`INST_TYPE_S, `INST_TYPE_L:begin
					reg_waddr_o = reg_waddr_i;
					reg_wdata_o = sl_reg_wdata_o;
					reg_we_o = sl_reg_we_o;
					mem_addr_o = sl_mem_addr_o;
					mem_data_o = sl_mem_data_o;
					mem_we_o =sl_mem_we_o;
					mem_op_o = sl_mem_op_o;
				end

                // `INST_TYPE_R_M:begin //Type_r and M
				// 	reg_waddr_o = reg_waddr_i;
				// 	reg_wdata_o = r_reg_wdata_o;
				// 	reg_we_o = r_reg_we_o;
                //     mem_addr_o = `ZERO_REG;
                //     mem_data_o = `ZERO;
                //     mem_we_o = `WRITE_DISABLE;
                //     mem_op_o = `MEM_NOP;
                // end//type_r

                `INST_TYPE_LUI, `INST_TYPE_AUIPC:begin //type u
                    reg_waddr_o = reg_waddr_i;
                    reg_wdata_o = op1_i + op2_i;
                    reg_we_o = reg_we_i;
                    mem_addr_o = `ZERO_REG;
                    mem_data_o = `ZERO;
                    mem_we_o = `WRITE_DISABLE;
                    mem_op_o = `MEM_NOP;
                end//type_u

                `INST_TYPE_I:begin
                    reg_we_o = reg_we_i;
                    mem_addr_o = `ZERO_REG;
                    mem_data_o = `ZERO;
                    mem_we_o = `WRITE_DISABLE;
                    mem_op_o = `MEM_NOP;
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
                                default: begin
                                    reg_waddr_o = `ZERO_REG;
                                    reg_wdata_o = `ZERO;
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
					mem_addr_o = `ZERO;
					mem_data_o = `ZERO;
					mem_we_o = `WRITE_DISABLE;
					mem_op_o = `MEM_NOP;	
                    stallreq_o = 1'b0;		
                end
            endcase
        end //if
    end //always

endmodule