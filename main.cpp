#include "Bait.hpp"
#include "EpicFish.hpp"
#include "Fish.hpp"
#include "RareFish.hpp"
#include <iostream>
#include <thread>
#include <time.h>
#include <vector>
Fishrod *CurrF;
std::vector<Fish> CFish;
std::vector<Fishrod> Fishrods;
int Balance = 0;

void menu();
void ocean();
void shop();
void inventory();
int main() {
    srand(time(0));
    EpicFish malek("Акула", 120000, 50);

    Fishrod BFishrod("Удочка деда", 0, 3000, 0);
    Fishrod NFishrod("Новая удочка", 0.15, 5000, 1000);
    Fishrod SFishrod("Ловец 3000", 0.3, 15000, 10000);

    Fishrods.push_back(BFishrod);
    Fishrods.push_back(NFishrod);
    Fishrods.push_back(SFishrod);
    CurrF = Fishrods.data();
    for (int i = 0; i < 100; i++) {
        Fish n1("Окунь", rand() % 3000);
        Fish n2("Малек", rand() % 500);
        Fish n3("Карась", rand() % 5000);
        CFish.push_back(n1);
        CFish.push_back(n2);
        CFish.push_back(n3);
    }
    std::cout << malek.getInfo() << "\n";
    Bait basicBait("Банка червей", 0, 1, 0, "Обычная банка с червями ничего особенного, клюет только обычная рыба");
    std::cout << basicBait.getInfo() << "\n";
    menu();
    return 0;
}
void menu() {
    std::cout << "1.Пойти к морю\n" << "2.Пойти в магазин\n" << "3.Посмотреть инвентарь\n" << "4.Закончить игру\n";
    int ans;
    scanf("%d", &ans);
    switch (ans) {
        case (1): {
            ocean();
            break;
        }
        case (2): {
            shop();
            break;
        }
        case (3): {
            inventory();
            break;
        }
        case (4): {
            return;
        }
        default: {
            std::cout << "Выбери другой вариант\n";
            break;
        }
    }
}
void ocean() {
    std::cout << "1.Закинуть удочку\n" << "2.Вернуться в город\n";
    int ans;
    scanf("%d", &ans);
    switch (ans) {
        case (1): {
            std::cout << "\n\n    %&& %&& %\n   %&%& %&%& %&\n  %& %&% &%&% % &%\n % &%% %&% &% %&%&\n &%&% %&%& %& &%& %\n%%& %&%& %&%&% "
                         "%&%%&\n&%&% %&% % "
                         "%& &% %%&\n&& %&% %&%& %&% %&%'\n '%&% %&% %&&%&%%'%\n  % %& %& %&% &%%\n    `\%%.'  /`%&'\n      |    |            /`-._  "
                         "         _\\/\n      |    |_          /     `-._ ..--~`_\n      |    |_`\_      /  ,\\.~`  `-._ -  ^\n      |    "
                         "|/^}__..-@   .~`    ~    `o ~\n      |    |(____.-'     '.   ~   -    `    ~\n      |    |  \ / `\       //.  -    ^   ~\n "
                         "     |    |\ /' /\_\_        ~. _ ~   -   //-\n jgs\\/;:   \'--' `---`           `\\//-\\///\n\n"
                      << "Ловим рыбу...\n";
            std::this_thread::sleep_for(std::chrono::seconds((rand() % 5) + 5));
            // double lucky = 1.0 / (rand() % 100 + 1);
            double lucky = 0;
            double Clucky = lucky + CurrF->getLuck();
            int pool;
            if (Clucky < 0.4)
                pool = 1;
            else if (Clucky >= 0.4 && Clucky < 0.8)
                pool = 2;
            else
                pool = 3;
            switch (pool) {
                case (1): {
                    int idx = rand() % CFish.size();
                    std::cout << CFish[idx].getInfo() << "\n";
                    Balance += CFish[idx].getCost();
                    ocean();
                    break;
                }
            }
            break;
        }
        case (2): {
            menu();
            break;
        }
        default: {
            std::cout << "Выбери другой вариант\n";
            break;
        }
    }
}
void inventory() {
    std::cout << "\nБаланс:" << Balance << "\nВещи:" << CurrF->getInfo() << "\n\n";
    menu();
}
void shop() {
    std::cout << "1.Удочки\n" << "2.Наживки\n" << "3.В город\n\n";
    int ans;
    scanf("%d", &ans);
    std::cout << "\n";
    switch (ans) {
        case (1): {
            for (int i = 0; i < Fishrods.size(); i++) {
                std::cout << i + 1 << "." << Fishrods[i].getInfo() << "\n\n";
            }
            break;
        }
    }
}