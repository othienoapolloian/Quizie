######################### SCOPE OF QUIZIE PROJECT ###########################

[].1 Core Functionality

  * Accept a username at program start
  * Load questions (stored externally in JSON file questions.json)
  * Display each question with multiple choice options
  * Accept user input and check correctness
  * Track score,calculate grade and give feedback("Correct"/"Wrong")

[].2 Project Organization

  * main.cpp => entry point(game loop,scoring,main logic)
  * Question.hpp => class/struct definition for Question(question text,options,answer)
  * quiz.cpp (optional) => helper functions (loading questions, grading, comments)
  * data/questions.json => external data file with 100 Civil Engineering questions

[].3 Concepts Practiced

  * C++ OOP basics: creating and using a struct/class
  * Vectors(std::vector): dynamic arrays for storing questions and options
  * File I/O: reading JSON data from a file
  * 3rd-party libraries: using nlohmann/json.hpp for parsing JSON
  * Namespaces (std::) using STL containers and functions
  * Compilation & Build: learned difference between compile vs build and how VS Code + g++ + IntelliSense interact.
  * Code Organization: header files .hpp, source files .cpp, and clean folder structure(src,include,data).

[].4 Outputs

  * Displays questions interactively in console.
  * Marks answers as correct/wrong.
  * Shows final score + grade + comment at the end.