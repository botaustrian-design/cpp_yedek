#include <iostream>
#include <string>

int main() {
    std::string ad;
    int yas;

    std::cout << "Adin nedir kanka?";
    std::cin >> ad;

    std::cout << "Yas kac?";
    std::cin >> yas;

    std::cout << "Demek adin " << ad << ", ve " << yas << " yasindasin. Memnun oldum!" << std::endl;

    return 0;
} 
