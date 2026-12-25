#include "logger.hpp"
#include <iostream>
#include <sstream>
#include <ctime>
#include <string>
#include <string_view> 
#include <fstream>

#include "timer.hpp"
#include "log.hpp"

logger::logger(std::string_view filename)
{
    g_start_ms = now_ms();
    log_file.open(filename.data(), std::ios::app);  //append 
    if(!log_file.is_open()){
        std::cerr << "Ошибка: не удалось открыть файл логов" << "\n";
    }
}
logger::~logger()
{
    if(log_file.is_open())
    {
        log_file.close();
    }
}
long long logger::get_start_ms()
{
    return g_start_ms;
}

void logger::log(log_level level, std::string_view message)
{
    // std::time_t now = std::time(nullptr);
    // std::tm* timeinfo = std::localtime(&now);
    // char timestamp[32];
    // std::strftime(timestamp, sizeof(timestamp), "%Y-%m-%d %H:%M:%S", timeinfo);

    std::ostringstream log_entry;
    log_entry << "[" << ret_sec_now(g_start_ms) <<
        " sec "<<ret_ms_now(g_start_ms) << "ms" << "]"
        << level_to_String(level)<< ": "<< message << "\n";
    //log_entry << "[" << timestamp << "]"<< level_to_String(level)<< ": "<< message << "\n";
    std::cout << log_entry.str();
    
    if(log_file.is_open()){
        log_file << log_entry.str();
        log_file.flush();
    }

}
std::string logger::level_to_String(log_level level){
    switch(level){
        case log_level::DEBUG: return "DEBUG";
        case log_level::INFO: return "INFO";
        case log_level::WARNING: return "WARNING";
        case log_level::ERROR: return "ERROR";
        case log_level::CRITICAL: return "CRITICAL";
        default:    return "UNKNOWN";
    }
}
