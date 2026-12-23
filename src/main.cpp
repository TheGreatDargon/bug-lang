#include <iostream>
#include <fstream>
#include <sstream>
#include <string>

int main(int argc, char* argv[]) {
    if (argc < 1) {
        std::cout << "Incorrect Usage\nPlease use: main inputfile.bug";
    }

    // Enforce .bug extension
    for (int i = 1; i < argc; i++){
        std::string extension(argv[i]);
        if (extension.substr(extension.length()-4) != ".bug"){
            std::cout << "Incorrect Usage\nPlease use the '.bug' extension";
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