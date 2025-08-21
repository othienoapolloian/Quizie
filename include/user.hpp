#pragma once
#include <string>

class User{
  public:
    User(const std::string &name);
    std::string getName() const;
    void addScore(int s);
    int getScore() const;
  private:
    std::string name;
    int score = 0;
};