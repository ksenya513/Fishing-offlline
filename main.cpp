#include "Fish.hpp"
#include "RareFish.hpp"
#include <iostream>

int main() {
    RareFish malek("™ãª ", 1200);
    std::cout << malek.getInfo() << "\n";

    return 0;
}