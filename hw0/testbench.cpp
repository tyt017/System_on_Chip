#include "Vcounter.h"
#include <memory>
#include <iostream>

int main(int, char**)
{
    std::unique_ptr<Vcounter> dut(new Vcounter);

    //dut->clk = 0;
    //dut->rst = 0;
    dut->q = 0;
    int i=0;
    bool clk1=0;
    bool rst1=0;
    dut->clk = clk1;
    dut->rst = rst1;
    while(i<=20)
    {
        printf("i=%d", i);
        if (i%2==0)
        {
            dut->clk = !dut->clk;
            if (i==10)
            {
                dut->rst = !dut->rst;
            }
            dut->eval();
        }
        i=i+2;
        printf(" clk=%d", dut->clk);
        printf(" rst=%d", dut->rst);
        printf(" output=%d\n", dut->q);
    }
    return 0;
}