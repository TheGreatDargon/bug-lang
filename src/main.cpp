#include <iostream>
#include <fstream>
#include <sstream>
#include <string>

int main(int argc, char* argv[]) {
    if (argc < 2) {
        std::cout << "Incorrect Usage\nPlease use: main inputfile.bug";
        return 0;
    }

    // Enforce .bug extension
    // Returns 0 still because the program guarantees that it will always return 0
    for (int i = 1; i < argc; i++){
        std::string extension(argv[i]);
        if (extension.length() == 4){
            std::cout << "Your file has no name, why?";
            return 0;
        }
        else if (extension.length() < 5) {
            std::cout << "Incorrect Usage\nThe file you entered was shorter than the required '.bug' extension.";
            return 0;
        }
        else if (extension.length() < 4 || extension.substr(extension.length()-4) != ".bug"){
            std::cout << "Incorrect Usage\nPlease use the '.bug' extension";
            return 0;
        }
    }

    // TODO: Add functionality to read in multiple files
    std::ifstream BuggyFile(argv[1]);

    std::stringstream buffer;
    buffer << BuggyFile.rdbuf();
    std::string code = buffer.str();

    std::cout << code;

    BuggyFile.close();

    return 0;
}