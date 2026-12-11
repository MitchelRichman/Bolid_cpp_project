#start learning cmake
cmake_minimum_required(VERSION 3.10)
set(CMAKE_CXX_STANDARD 17)  


project(Bolid_cpp_project LANGUAGES CXX)
if(MSVC)
    add_compile_options(/utf-8)
endif()
add_executable(Bolid_cpp_project 
    src/main.cpp 
    src/work_with_3strings.cpp
    src/lang_fix.cpp
    src/timer.cpp
    src/log.cpp
    src/print.cpp
    src/logger.cpp
)
target_include_directories(Bolid_cpp_project PUBLIC include)
