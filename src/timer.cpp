#include "timer.hpp"
#include <iostream>

#ifdef _WIN32
    #include <windows.h>
    long long now_ms(){
        return GetTickCount64();
    }
#else
    #include <sys/time.h>
    long long now_ms(){
        struct timeval tv;
        gettimeofday(&tv,nullptr);
        return tv.tv_sec*1000LL+tv.tv_usec/1000;
    }


#endif
void print_elapsed_ms(long long start_time)
 {//elapsed - прошедшее 
    long long elapsed_ms = now_ms()-start_time;
    double sec = elapsed_ms/1000;
    double msec = elapsed_ms%1000;
    std::cout << "[Timer] Прошло: " << sec << " sec: " << msec <<" mc\n";
}