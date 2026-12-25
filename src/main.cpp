#include <iostream>
#include <string>
#include "work_with_3strings.hpp"
#include "lang_fix.hpp"
#include "timer.hpp"
#include "log.hpp"
#include "logger.hpp"
#include <openssl/ssl.h>

int main(int argc, char* argv[])
{
    logger logger ("logfile.txt");
    

    

    lang_fix();
    
    if (argc != 4) {
    std::cerr << "usage: " << argv[0] << " <путь к файлу с ссылками> <путь к папке, в которую загружать> <кол-во файлов>\n";
              //<< "  example: " << argv[0] << " Bolid_cpp_project путь путь цифра\n";
    return 1;
    }else{
        std::cerr << "all good with arg" << " всё хорошо" << "\n";
        print_ms_now(logger.get_start_ms());
    }

    
    bool program_is_running{1};
    while(program_is_running)
    {    
        log(logger.get_start_ms(), program_is_running);
        work_with_3strings();
        
        /*обработка 3 строк: Путь файла обрабатываемого, путь для сохранения,
        количество одновременно загружаемых файлов(параллельность реализовывается на мое усмотрение)
        
        Фактически, это основная часть программы, где потом дальше всё обрабатывается внутри файла
        */
        
        std::cout << "check"<<"\n";
        //print_ms_now(g_start_ms);
        //log(g_start_ms);
        
        logger.log(INFO, "Program is running");
        /*вывод в консоль. Программа должна фиксировать в стандартный вывод следующие события: 
        запуска программы, входные параметры, начало загрузки файла, 
        окончание загрузки файла, ответ от сервера с 
        кодом отличным от 200 ОК, завершение программы.
        
        Возможно придется функцию логов писать внутри других функций с вызовом во время выполнения тех функций,
        иначе прибегать к паралеллизму, std::threads использовать*/
        for(int i{0};i<100; i++)
        {
            logger.log(INFO, "For is running");
        }
        
        //bool when_program_is_not_running(bool program_is_running);
        /*либо сигнал, либл std::threads, либо же для выхода в конце логики функций имеем возможность
        запустить эту функцию и она поменяет сразу значение для выхода из программы
        из хорошего, это будет не жесткое выключение, без ошибок всяких*/
        //условие выхода из программы, program_is_running = 0;
        std::cerr << SSLeay_version(SSLEAY_VERSION) << "\n";
        program_is_running = 0;
        //log(g_start_ms, program_is_running);
        logger.log(INFO, "Program is ending");
    }   
        
    return 0;
}
// #include <openssl/ssl.h>
// #include <iostream>

// int main() {
//     std::cerr << "[start]\n";
//     std::cerr << SSLeay_version(SSLEAY_VERSION) << "\n";
//     std::cerr << "[end]\n";
//     return 0;
// }