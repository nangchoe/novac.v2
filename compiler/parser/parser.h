#pragma once
#include <string>
#include "../ast/ast.h"

namespace NovaC {

class Parser {
public:
    Parser(const std::string& file);

    Program parse();

private:
    std::string source;
};

}