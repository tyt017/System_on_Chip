`include "defines.v"

module div#(parameter XLEN)
(
	input wire clk_i,
    input wire rst_i,
    input wire req_i,
    input wire[XLEN-1:0] a_i, //被除數
    input wire[XLEN-1:0] b_i, //除數
    output reg ready_o,
	output reg[XLEN-1:0] remainder_o,
    output reg[XLEN-1:0] result_o
);
	wire [XLEN-1:0] a_temp [XLEN-1:0];
    wire [XLEN-1:0] b_temp [XLEN-1:0];
    wire [XLEN-1:0] acc_temp [XLEN-1:0]; //商
    wire [XLEN-1:0] ready_temp;

	//從31開始
	div_cell #(XLEN)
	u_div_step0
	(
		.clk_i (clk_i),
		.rst_i (rst_i),
		.en_i (req_i),
		.flush_i (~req_i),
		.a_i ({{31{1'b0}},{a_i[31]}}),
		.b_i (b_i),
		.acc_i ({XLEN{1'b0}}),
		//output
		.a_o (a_temp[31]),
		.b_o (b_temp[31]),
		.acc_o (acc_temp[31]),
		.ready_o (ready_temp[31]) );

	genvar i;
	generate//30->0
		for(i=1; i<=XLEN-1; i=i+1) begin: div_stepx
			div_cell #(XLEN)
			u_div_step
            (
              .clk_i (clk_i),
              .rst_i (rst_i),
              .en_i (ready_temp[31-i+1]),
              .flush_i (~req_i),
              .a_i ({a_temp[31-i+1][30:0],a_i[31-i]}),//每次都把前一個被除數左移1位並新增原本被除數的1位
              .b_i (b_temp[31-i+1]),
              .acc_i (acc_temp[31-i+1]),
              //output
              .a_o (a_temp[31-i]),                                      
              .b_o (b_temp[31-i]),  
              .acc_o (acc_temp[31-i]), 
              .ready_o (ready_temp[31-i]) );
		end
	endgenerate
	always @(*) begin
		if (rst_i) begin
            ready_o = 1'b0;
            result_o = 32'b0;
			remainder_o = 32'b0;
        end else begin
            ready_o = (req_i) ? ready_temp[0]: 1'b0;
            result_o = (req_i) ? acc_temp[0]: 32'b0;
			remainder_o  = (req_i) ? a_temp[0]: 32'b0;//餘數會在最後一次的a_o
        end
	end

endmodule