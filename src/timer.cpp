#include "timer.hpp"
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
    