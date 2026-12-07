#include "lang_fix.hpp"
#if defined(_WIN32)
    #include <Windows.h> // только в cpp
#endif

void lang_fix()
{
    
    #if defined(_WIN32)
        SetConsoleOutputCP(CP_UTF8);//вывод консоли в utf8
        SetConsoleCP(CP_UTF8);//ввод в utf8
    #endif
}