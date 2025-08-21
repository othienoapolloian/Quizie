#include <iostream>
#include "quiz.hpp"
#include "user.hpp"

int main(){
  std::string username;
  std::cout<<"Enter your name: ";
  std::getline(std::cin,username);

  User player(username);
  Quiz quiz("data/questions.json");
  quiz.start(player);
  
  return 0;
}