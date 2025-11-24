#include <stdio.h>
#include <stdlib.h>
#include <assert.h>
#include "Valu4.h"
#include "verilated_vcd_c.h"

vluint64_t main_time = 0;

double sc_time_stamp(int len)
{
    return (main_time%len);
}

int main(int argc, char **argv)
{
    Verilated::commandArgs(argc,argv);
    Verilated::traceEverOn(true); 

    VerilatedVcdC* tfp = new VerilatedVcdC(); 

    Valu4 *top = new Valu4("top");
    top->trace(tfp, 0);
    tfp->open("wave.vcd"); 

    while (sc_time_stamp(20) < 19 && !Verilated::gotFinish())
    {
        int a = rand() & 0xF;
        int b = rand() & 0XF;
        int c = rand() % 3;
        top->a = a;
        top->b = b;
        top->op = c;
        top->c_in = 0;
        top->eval();
        printf("time=%1d, a=%d, b=%d, op=%d, res=%d\n", main_time, a, b, top->op, top->res);
        tfp->dump(main_time);
        main_time++;
    }
    top->final();
    tfp->close();
    delete top;
    return 0;
    
}