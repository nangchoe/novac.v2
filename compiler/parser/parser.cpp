#include "parser.h"
#include <fstream>
#include <sstream>
#include <iostream>

using namespace NovaC;

Parser::Parser(const std::string& file)
{
    source = file;
}

Program Parser::parse()
{
    std::ifstream file(source);

    if(!file.is_open()) {
        std::cerr << "Cannot open file\n";
        exit(1);
    }

    std::stringstream buffer;
    buffer << file.rdbuf();

    std::string code = buffer.str();

    Program p;

    auto start = code.find("\"");
    auto end = code.rfind("\"");

    if(start != std::string::npos && end != std::string::npos) {
        p.message = code.substr(start + 1, end - start - 1);
    }

    return p;
}