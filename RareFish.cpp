#include "RareFish.hpp"

RareFish::RareFish(const std::string &name, int weight) : Fish(name, weight) {}

std::string RareFish::getRarity() const { return "rare"; }

int RareFish::getCost() const { return weight_; }

std::string RareFish::getInfo() const {
    if (name_ == "�㪠") {
        return "     \n  (  )______\n<(o====________><\n\n" + name_ + "\n।�����: < ।��� >" + "\n���: " + std::to_string(weight_) +
               "\n業�: " + std::to_string(getCost());
    } else {
        return "   \\    .-.\n >< ( o (  )\n   /    `-'\n\n" + name_ + "\n।�����: < ।��� >" + "\n���: " + std::to_string(weight_) +
               "\n業�: " + std::to_string(getCost());
    }
}