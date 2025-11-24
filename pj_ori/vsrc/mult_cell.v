module    mult_cell#(parameter XLEN)
(
    input wire            clk_i,
    input wire            rst_i,
    input wire            en_i,
    input wire            flush_i,
    input wire[XLEN*2-1:0]  a_i,       
    input wire[XLEN-1:0]  b_i,      
    input wire[XLEN*2:0]  acc_i,
    output reg [XLEN*2-1:0]    a_o, 
    output reg [XLEN-1:0]    b_o, 
    output reg [XLEN*2:0]    acc_o,
    output reg               ready_o 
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
        else if (en_i) begin
            ready_o            <= 1'b1 ;
            a_o                <= a_i << 1 ;
            b_o                <= b_i >> 1 ;
            if (b_i[0]) begin
                acc_o  <= acc_i + {1'b0, a_i} ;  
            end
            else begin
                acc_o  <= acc_i ; 
            end
        end
        else begin
            ready_o     <= 'b0 ;
            a_o         <= 'b0 ;
            b_o         <= 'b0 ;
            acc_o       <= 'b0 ;
        end
    end

endmodule
