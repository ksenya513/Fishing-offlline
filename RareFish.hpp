#ifndef RARE_FISH_H
#define RARE_FISH_H
#include "Fish.hpp"
#include <iostream>
#include <string>

class RareFish : public Fish {
  private:
  public:
    RareFish(const std::string &name, int weight);
    std::string getRarity() const override;
    int getCost() const override;
    std::string getInfo() const override;
};

#endif