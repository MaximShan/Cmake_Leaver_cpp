#include <iostream>
#include <string>
#include "leaver.h"
#include <windows.h>

int main() {
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
    std::string user_name;
    
    std::cout << "Введите имя: ";
    std::getline(std::cin, user_name);
    
    Leaver leaver_instance;
    std::cout << leaver_instance.leave(user_name) << std::endl;
    
    return 0;
}