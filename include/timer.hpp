#ifndef NOW_MS_HPP
#define NOW_MS_HPP
long long now_ms();
void print_ms_now(long long start_time); 
long long ret_ms_now(long long start_time);
long long ret_sec_now(long long start_time);
long long ret_sec_ms_now(long long start_time, long long& r_sec, long long& r_msec); //for using this we need 3 var 
extern long long g_start_ms;
#endif // NOW_MS_HPP