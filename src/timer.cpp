#include "timer.hpp"
#include <iostream>

#ifdef _WIN32
    #include <windows.h>
    long long now_ms(){
        return GetTickCount64();
    }
#else
    #include <time.h>
    long long now_ms(){
        struct timespec ts;
        if(clock_gettime(CLOCK_MONOTONIC, &ts) != 0)
        {
            std::cerr << "CRITICAL with time.h adress or some like this" << "\n";
            return -1;
        }
        
        return (long long)ts.tv_sec*1000+ts.tv_nsec/1000000;
    }
#endif
void print_ms_now(long long start_time)
 {
    long long elapsed_ms = now_ms()-start_time;
    long long sec = elapsed_ms / 1000;
    long long msec = elapsed_ms % 1000;
    std::cout << "[Timer] Прошло: " << sec << " sec: " << msec <<" mc\n";
}
long long ret_ms_now(long long start_time) 
{
    long long elapsed_ms = now_ms()-start_time;
    long long msec = elapsed_ms%1000;
    return msec;
}
long long ret_sec_now(long long start_time) 
{
    long long elapsed_ms = now_ms()-start_time;
    long long sec = elapsed_ms/1000;
    return sec;
}
long long ret_sec_ms_now(long long start_time, long long& r_sec, long long& r_msec) //for using this we need 3 var 
{//r - referense
    long long elapsed_ms = now_ms()-start_time;
    long long sec = elapsed_ms / 1000;
    long long msec = elapsed_ms % 1000;
    return msec;
}

long long g_start_ms=0;