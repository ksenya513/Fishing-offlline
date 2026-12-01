#include "Bait.hpp"
#include "EpicFish.hpp"
#include "Fish.hpp"
#include "RareFish.hpp"
#include <iostream>

int main() {
    EpicFish malek("Акула", 1200, 50);
    std::cout << malek.getInfo() << "\n";
    Bait basicBait("Банка червей", 0, 1, 0, "Обычная банка с червями ничего особенного, клюет только обычная рыба");
    std::cout << basicBait.getInfo() << "\n";
    return 0;
}