#include "logger.hpp"
#include <iostream>
#include <sstream>
#include <ctime>



// class Logger
// {
//     public:
//         Logger(const std::string& filename);
//         ~Logger();
//         void log(LogLevel level, const std::string& message);

//     private:
//         std::ofstream logFile;
//         std::string LevelToString(LogLevel level);    
// };

logger::logger(const std::string& filename)
{
    log_file.open(filename, std::ios::app);  //append 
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

