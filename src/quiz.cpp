#include "quiz.hpp"
#include <fstream>
#include <iostream>

Quiz::Quiz(const std::string &filename){
  loadQuestions(filename);
}

void Quiz::loadQuestions(const std::string &filename){
  std::ifstream file(filename);
  json j;
  file >> j;

  for (auto &item : j){
    std::string text = item["question"];
    std::vector<std::string> opts = item["options"].get<std::vector<std::string>>();
    int ans = item["answer"];
    questions.emplace_back(text,opts,ans);
  }
}

void Quiz::start(User &player){
  for (auto &q : questions){
    std::cout<<"\n"<<q.getText()<<"\n";
    auto opts = q.getOptions();
    for(int i = 0; i < opts.size(); i++)
      std::cout<<i<<"."<<opts[i]<<"\n";
    int answer;
    std::cout<<"Your answer: ";
    std::cin>>answer;

    if (answer == q.getAnswer()){
      std::cout<<" Correct!\n";
      player.addScore(1);
    }else{
      std::cout<<"Wrong! Correct answer: "<<opts[q.getAnswer()]<<"\n";
    }
  }
  //final feedback
  int score =  player.getScore();
  std::cout<<"\n--- Results ----\n";
  std::cout<<"Player: "<<player.getName()<<"\n";
  std::cout<<"Score: "<<score<<"/"<<questions.size()<<"\n";

  if ( score == questions.size())
    std::cout<<"Excellent! \n";
  else if (score > 1)
    std::cout<<"Good job\n";
  else
    std::cout<<"Keep practicing";
}