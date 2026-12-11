#include <iostream>
#include "print.hpp"


void print(std::string text1)
{
    std::cout << text1 << "\n";
}
void print(std::string text1, std::string text2)
{
    std::cout << text1 << ' '<< text2 << "\n";
}
void print(std::string text1, std::string text2, std::string text3)
{
    std::cout << text1 << ' '<< text2 <<' '<< text3 << "\n";
}