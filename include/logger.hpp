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
        logger(const std::string& filename);
        ~logger();
        void log(log_level level, const std::string& message);

    private:
        std::ofstream log_file;
        std::string level_to_String(log_level level);    
};


#endif // LOGGER_HPP