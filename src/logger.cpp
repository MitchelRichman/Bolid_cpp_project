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


void logger::log(log_level level, const std::string& message)
{
    std::time_t now = std::time(0);
    std::tm* timeinfo = std::localtime(&now);
    char timestep[32];
    std::strftime(timestep, sizeof(timestep), "%Y-%m-%d %H:%M:%S", timeinfo);
    
}
