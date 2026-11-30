#ifndef EPIC_FISH_H
#define EPIC_FISH_H
#include "Fish.hpp"
#include "Fishrod.hpp"
#include <iostream>
#include <string>

class EpicFish : public Fish {
  private:
    int attack_percent_;

  public:
    void applyEffect(Fishrod &rod) const;
    EpicFish(const std::string &name, int weight, int attack_percent);
    std::string getRarity() const override;
    int getCost() const override;
    std::string getInfo() const override;
};

#endif