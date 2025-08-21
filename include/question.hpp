#pragma once
#include <string>
#include <vector>

class Question{
  public:
    Question(const std::string &text,const std::vector<std::string> &opts, int ans);
    std::string getText() const;
    std::vector<std::string> getOptions() const;
    int getAnswer() const;
  private:
    std::string text;
    std::vector<std::string> options;
    int answer;
};