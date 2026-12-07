#include <chrono>
#include <thread>
#include <iostream>
#include <string>
#include "../include/work_with_3strings.hpp"

#if defined(_WIN32)
#include <Windows.h>
#endif

int main(int argc, char* argv[])
{
    const auto START_TIME = std::chrono::steady_clock::now();

    #if defined(_WIN32)
        SetConsoleOutputCP(CP_UTF8);//вывод консоли в utf8
        SetConsoleCP(CP_UTF8);//ввод в utf8
    #endif

    setlocale(LC_ALL, "Ru");

    if (argc != 4) {
    std::cerr << "usage: " << argv[0] << " <путь к файлу с ссылками> <путь к папке, в которую загружать> <кол-во файлов>\n";
              //<< "  example: " << argv[0] << " Bolid_cpp_project путь путь цифра\n";
    return 1;
    }else{
        std::cerr << "all good with arg" << "всё хорошо" << "\n";
    }
    bool program_is_running{1};

    while(program_is_running)
    {    //std::cout << "Hello world!";
        work_with_3strings();
        /*обработка 3 строк: Путь файла обрабатываемого, путь для сохранения,
        количество одновременно загружаемых файлов(параллельность реализовывается на мое усмотрение)
        
        Фактически, это основная часть программы, где потом дальше всё обрабатывается внутри файла
        */
       
        //void log();
        /*вывод в консоль. Программа должна фиксировать в стандартный вывод следующие события: 
        запуска программы, входные параметры, начало загрузки файла, 
        окончание загрузки файла, ответ от сервера с 
        кодом отличным от 200 ОК, завершение программы.
        
        Возможно придется функцию логов писать внутри других функций с вызовом во время выполнения тех функций,
        иначе прибегать к паралеллизму, std::threads использовать*/


        //bool when_program_is_not_running(bool program_is_running);
        /*либо сигнал, либл std::threads, либо же для выхода в конце логики функций имеем возможность
        запустить эту функцию и она поменяет сразу значение для выхода из программы
        из хорошего, это будет не жесткое выключение, без ошибок всяких*/
        //условие выхода из программы, program_is_running = 0;
        program_is_running = 0;
    }   
        
    return 0;
}
