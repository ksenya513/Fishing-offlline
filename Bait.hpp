#ifndef BAIT_H
#define BAIT_H
#include <iostream>
#include <string>
class Bait {
  protected:
    unsigned short int level_;
    std::string name_;
    int cost_;
    float luck_;
    std::string info_;

  public:
    explicit Bait(const std::string &name, int cost, unsigned short int level, float luck, const std::string &info);
    virtual ~Bait() = default;
    unsigned short int getLevel() const;
    std::string getName() const;
    int getCost() const;
    int getLuck() const;
    std::string getInfo() const;
};
#endif