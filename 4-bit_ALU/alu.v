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


