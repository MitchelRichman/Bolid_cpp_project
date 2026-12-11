#include <iostream>
#include "timer.hpp"
#include "log.hpp"


void log(long long start)
{
    print_elapsed_ms(start);
}
void log(long long start, bool b)
{
    if(b==1)
    {
        std::cout << "Program is running" << "\n";
    }
    print_elapsed_ms(start);
}