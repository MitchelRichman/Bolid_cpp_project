#ifndef LOGGER_HPP
#define LOGGER_HPP
#include <string>
#include <fstream>


enum log_level {
    DEBUG,
    INFO,
    WARNING,
    ERROR,
    CRITICAL
};

class logger
{
    public:
        logger(std::string_view filename);
        ~logger();
        void log(log_level level, std::string_view message);
        long long get_start_ms();
    private:
        long long g_start_ms;
        std::ofstream log_file;
        std::string level_to_String(log_level level);    
};


#endif // LOGGER_HPP