#pragma once
#include <vector>
#include "question.hpp"
#include "user.hpp"
#include "json.hpp"
using json = nlohmann::json;

class Quiz
{
  public:
   Quiz(const std::string &filename);
   void start(User &player);
   
private:
  std::vector<Question> questions;
  void loadQuestions(const std::string &filename);
};
 