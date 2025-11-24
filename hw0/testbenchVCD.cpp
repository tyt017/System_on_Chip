#include <stdio.h>
#include <stdlib.h>
#include <assert.h>
#include "Vcounter.h"
#include "verilated_vcd_c.h"

vluint64_t main_time = 0;

double sc_time_stamp(int len)
{
    return (main_time%len);
}

int main(int argc, char **argv)
{
    Verilated::commandArgs(argc, argv);
    Verilated::traceEverOn(true);

    VerilatedVcdC* tfp = new VerilatedVcdC();

    Vcounter *top = new Vcounter("top");
    top->trace(tfp, 0);
    tfp->open("wave.vcd");

    bool clk1 = 0;
    bool rst1 = 0;
    top->clk = clk1;
    top->rst = rst1;
    while(sc_time_stamp(26) < 25 && !Verilated::gotFinish())
    {
        top->clk = !top->clk;
        top->eval();
        printf("time=%1d, clk=%d, rst=%d, output=%d\n", main_time, top->clk, top->rst, top->q);
        tfp->dump(main_time);
        main_time++;
        if(top->rst = 1)
            top->rst = 0;
        if(top->q >=7)
         {   
            top->rst = 1;
         }
        
    }
    top->final();
    tfp->close();
    delete top;
    return 0;
}