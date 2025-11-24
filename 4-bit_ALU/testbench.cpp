#include "Valu.h"
#include <iostream>
#include <memory>

int main(int, char**)
{
    std::unique_ptr<Valu> dut(new Valu);

    dut->a = 1;
    dut->b = 1;
    dut->c_in = 0;
    dut->sel_i = 0;
    for (int i=0; i<3; i++)
    {
        dut->sel_i = i;
        dut->eval();
        printf("i=%d result=%d c_out=%d\n", dut->sel_i, dut->result, dut->c_out);
    }
    return 0;
}