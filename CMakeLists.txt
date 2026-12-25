#start learning cmake
cmake_minimum_required(VERSION 3.10)
project(Bolid_cpp_project LANGUAGES CXX)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(CMAKE_CXX_STANDARD 17) 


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
#для работы asio на винде
target_compile_definitions(Bolid_cpp_project PRIVATE
    _WIN32_WINNT=0x0601
    NOMINMAX
)

find_package(Threads REQUIRED)
set(OPENSSL_ROOT_DIR "C:/Program Files/OpenSSL")
set(BOOST_ROOT "C:/boost_1_84_0")
target_include_directories(Bolid_cpp_project PRIVATE ${BOOST_ROOT})
find_package(OpenSSL REQUIRED)
message(STATUS "OpenSSL include: ${OPENSSL_INCLUDE_DIR}")
message(STATUS "OpenSSL libs: ${OPENSSL_LIBRARIES}")
message(STATUS "OpenSSL crypto: ${OPENSSL_CRYPTO_LIBRARIES}")
target_link_libraries(Bolid_cpp_project 
    PRIVATE 
        OpenSSL::SSL 
        OpenSSL::Crypto
        # Boost::system 
        $<$<PLATFORM_ID:Windows>:ws2_32;mswsock>
        
)

if(WIN32)
    target_link_libraries(${PROJECT_NAME} PRIVATE ws2_32 mswsock)
endif()

add_custom_command(TARGET Bolid_cpp_project POST_BUILD
    COMMAND ${CMAKE_COMMAND} -E copy_if_different
        "${OPENSSL_ROOT_DIR}/bin/libcrypto-4-x64.dll"
        "${OPENSSL_ROOT_DIR}/bin/libssl-4-x64.dll"
        "$<TARGET_FILE_DIR:Bolid_cpp_project>")
target_include_directories(Bolid_cpp_project PRIVATE include)
