#include "Bait.hpp"
Bait::Bait(const std::string &name, int cost, unsigned short int level, float luck, const std::string &info)
    : name_(name), cost_(cost), level_(level), luck_(luck), info_(info) {}

unsigned short int Bait::getLevel() const { return level_; }

std::string Bait::getName() const { return name_; }

int Bait::getCost() const { return cost_; }

int Bait::getLuck() const { return luck_; }

std::string Bait::getInfo() const { return name_ + "\n–¥­ : " + std::to_string(cost_) + "\n" + info_; }