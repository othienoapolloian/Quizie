#include "user.hpp"

User::User(const std::string &name):name(name){}
std::string User::getName() const { return name; }
void User::addScore(int s){ score += s;}
int User::getScore() const { return score;}