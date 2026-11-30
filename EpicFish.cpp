#include "EpicFish.hpp"

EpicFish::EpicFish(const std::string &name, int weight, int attack_percent) : Fish(name, weight), attack_percent_(attack_percent) {}

std::string EpicFish::getRarity() const { return "< эпическая >"; }

int EpicFish::getCost() const { return weight_ * 2; }

std::string EpicFish::getInfo() const {
    if (name_ == "Акула") {
        return ".\n\\_____)\\_____\n/--v____ __`< \n        )/\n        '\n\n" + name_ + "\nредкость: < редкая >" +
               "\nвес: " + std::to_string(weight_) + "\nцена: " + std::to_string(getCost());
    } else {
        return "  .--.\n (o  o)\n /|  |\\\n/ |  | \\\n\n" + name_ + "\nредкость: < редкая >" + "\nвес: " + std::to_string(weight_) +
               "\nцена: " + std::to_string(getCost());
    }
}