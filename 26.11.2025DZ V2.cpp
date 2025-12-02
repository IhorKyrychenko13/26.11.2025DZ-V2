#include <iostream>
#include "RPN.h"
#include <Windows.h>
int main() {
    SetConsoleCP(1251); 
    SetConsoleOutputCP(1251); 
    std::string expr;
    std::cout << "¬ведите выражение в обратной польской записи:" << std::endl;
    std::getline(std::cin, expr);
    int result = evaluateRPN(expr);
    std::cout << "–езультат: " << result << std::endl;
    return 0;
}