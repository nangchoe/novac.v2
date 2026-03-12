#include "driver/driver.h"
#include <iostream>
#include <string>
#include <cstdlib>

int main(int argc, char** argv)
{
    if (argc < 2) {
        std::cout << "NovaC CLI\n";
        std::cout << "Usage:\n";
        std::cout << "  novac build <file.nc>\n";
        std::cout << "  novac run <file.nc>\n";
        std::cout << "  novac build-all\n";
        return 0;
    }

    std::string cmd = argv[1];

    // build compiler
    if (cmd == "build-all") {
        system("./build.sh");
        return 0;
    }

    // compile file
    if (cmd == "build") {

        if (argc < 3) {
            std::cerr << "Missing file\n";
            return 1;
        }

        NovaC::Driver driver;
        return driver.compile(argv[2]);
    }

    // compile + run
    if (cmd == "run") {

        if (argc < 3) {
            std::cerr << "Missing file\n";
            return 1;
        }

        NovaC::Driver driver;

        driver.compile(argv[2]);

        system("./hello");

        return 0;
    }

    std::cerr << "Unknown command\n";
    return 1;
}