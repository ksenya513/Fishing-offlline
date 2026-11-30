#include "EpicFish.hpp"
#include "Fish.hpp"
#include "RareFish.hpp"
#include <iostream>

int main() {
    EpicFish malek("Акула", 1200, 50);
    std::cout << malek.getInfo() << "\n";

    return 0;
}