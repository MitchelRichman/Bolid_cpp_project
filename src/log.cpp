#include <iostream>
#include "timer.hpp"
#include "log.hpp"


void log(long long start)
{
    print_ms_now(start);
}
void log(long long& start)
{
    print_ms_now(start);
}
void log(long long start, bool b)
{
    if(b)
    {
        std::cout << "Program is running" << "\n";
    }
    else
    {
        std::cout << "Program is end" << "\n";
    }
    print_ms_now(start);
}
