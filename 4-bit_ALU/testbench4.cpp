#include "Valu4.h"
#include <iostream>
#include <memory>

int main(int, char**)
{
    std::unique_ptr<Valu4> dut(new Valu4);

    dut->a = 10;
    dut->b = 0;
    dut->c_in = 0;
    dut->op = 0;
    
    for(int j=0; j<16; j++)
    {   
        for (int i=0; i<3; i++)
        {
        
            dut->b = j;
            dut->op = i;
            dut->eval();
            printf("i=%d result=%d c_out=%d\n", dut->op, dut->res, dut->c_out);
        }
    }
    return 0;
}