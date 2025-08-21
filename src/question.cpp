#include "question.hpp"

Question::Question(const std::string &text, const std::vector<std::string> &opts, int ans)
                  : text(text),options(opts),answer(ans){}

std::string Question::getText() const { return text;}
std::vector<std::string> Question::getOptions() const { return options;}
int Question::getAnswer() const { return answer;}