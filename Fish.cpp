#include "Fish.hpp"

Fish::Fish(const std::string &name, int weight) : name_(name), weight_(weight) {}

std::string Fish::getRarity() const { return "обычная"; }

std::string Fish::getName() const { return name_; }

int Fish::getCost() const { return weight_ * 0.5; }

int Fish::getWeight() const { return weight_; }

std::string Fish::getInfo() const {
    if (name_ == "Малек") {
        return "<><\n" + name_ + "\nредкость: обычная" + "\nвес: " + std::to_string(weight_) + "\nцена: " + std::to_string(cost_);
    } else if (name_ == "Окунь") {
        return "  ___\n/o  \\/\\\n\\    /\\/\n ???\n\n" + name_ + "\nредкость: обычная" + "\nвес: " + std::to_string(weight_) +
               "\nцена: " + std::to_string(cost_);
    } else if (name_ == "Карась") {
        return "  _____  \n/_ o  \\/ |\n\\_____/\\_|" + name_ + "\nредкость: обычная" + "\nвес: " + std::to_string(weight_) +
               "\nцена: " + std::to_string(cost_);
    }
}
