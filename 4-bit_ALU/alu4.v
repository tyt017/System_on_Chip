module fulladder (
input a, b, c_in, 
output sum, c_out);

    wire s1, c1, c2;

    xor g1(s1, a, b);
    xor g2(sum, s1, c_in);
    and g3(c1, a,b);
    and g4(c2, s1, c_in) ;
    xor g5(c_out, c2, c1) ;

endmodule

module mux_case (a_i, b_i, c_i, sel_i, q_o);
 
  input a_i, b_i, c_i;
  input [1:0] sel_i;
  output q_o;
 
  reg q_o;
 
  always@(a_i or b_i or c_i or sel_i) begin
       case (sel_i)
          2'b00   : q_o = a_i;
          2'b01   : q_o = b_i;
          default : q_o = c_i;
       endcase
  end
 
endmodule 

module alu (a, b, c_in, sel_i, result, c_out);
    input a, b, c_in;
    input [1:0] sel_i;
    output result, c_out;

    wire c1, c2, c3;
    
    and g1(c1, a, b);
    or g2(c2, a, b);
    fulladder fa(a, b, c_in, c3, c_out);
    mux_case mc(c1, c2, c3, sel_i, result);
endmodule

module alu_4 (a, b, c_in, op, res, c_out);
    input [3:0] a;
    input [3:0] b;
    input c_in;
    input [1:0] op;
    output [3:0] res;
    output c_out;

    wire [3:1] c;

    alu alu1(a[0], b[0], c_in, op, res[0], c[1]);
    alu alu2(a[1], b[1], c[1], op, res[1], c[2]);
    alu alu3(a[2], b[2], c[2], op, res[2], c[3]);
    alu alu4(a[3], b[3], c[3], op, res[3], c_out);
endmodule