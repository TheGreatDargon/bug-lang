#include <iostream>
#include <fstream>
#include <sstream>
#include <string>

#include "lexer.hpp"

int Lexer::lexicalAnalysis(std::string file){

    // TODO: Add functionality to read in multiple files
    std::ifstream BuggyFile(file);

    std::stringstream buffer;
    buffer << BuggyFile.rdbuf();
    std::string code = buffer.str();

    std::cout << code;

    BuggyFile.close();

    return 0;

}