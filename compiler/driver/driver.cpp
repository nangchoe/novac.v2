#include "driver.h"
#include "../parser/parser.h"
#include "../codegen/codegen.h"
#include <cstdlib>

using namespace NovaC;

int Driver::compile(const std::string& file) {

    Parser parser(file);
    Program program = parser.parse();

    CodeGen codegen;
    codegen.generate(program);

    system("clang hello.ll runtime/io.c -o hello");

    return 0;
}