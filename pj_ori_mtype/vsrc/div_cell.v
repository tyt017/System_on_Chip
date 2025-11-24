module div_cell#(parameter XLEN)
(
	input wire clk_i,
    input wire rst_i,
    input wire en_i,
    input wire flush_i,
    input wire[XLEN-1:0] a_i, //前一個被除數
    input wire[XLEN-1:0] b_i, //除數
    input wire[XLEN-1:0] acc_i, //商

    output reg [XLEN-1:0] a_o, 
    output reg [XLEN-1:0] b_o, 
    output reg [XLEN-1:0] acc_o,
    output reg ready_o 
);

	always @(posedge clk_i) begin
        if (rst_i) begin
            ready_o  <= 'b0 ;
            a_o      <= 'b0 ;
            b_o      <= 'b0 ;
            acc_o    <= 'b0 ;
        end 
        else if (flush_i) begin
            ready_o  <= 'b0 ;
            a_o      <= 'b0 ;
            b_o      <= 'b0 ;
            acc_o    <= 'b0 ;
        end
		else if(en_i) begin
			ready_o <= 1'b1;
			b_o <= b_i;
            if(b_i == `ZERO) begin
                acc_o <= 'b0;
                a_o <= a_i;
            end
			else if(a_i >= b_i) begin
				acc_o <= (acc_i<<1) + 1'b1;
				a_o <= a_i-b_i;
			end
			else begin
				acc_o <= acc_i<<1;//沒得除, 補零
				a_o <= a_i;
			end
		end
		else begin
			ready_o  <= 'b0 ;
            a_o      <= 'b0 ;
            b_o      <= 'b0 ;
            acc_o    <= 'b0 ;
		end
	end

endmodule