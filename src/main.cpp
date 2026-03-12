#include <iostream>
#include <fstream>
#include <string>

int main(int argc, char** argv) {

    if (argc < 2) {
        std::cout << "Usage: novac <file>\n";
        return 1;
    }

    std::string file = argv[1];

    std::cout << "Compiling: " << file << std::endl;

    std::ifstream input(file);

    if (!input) {
        std::cout << "Cannot open file\n";
        return 1;
    }

    std::string line;

    while (getline(input, line)) {
        std::cout << line << std::endl;
    }

    return 0;
}