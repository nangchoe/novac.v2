#pragma once
#include "../ast/ast.h"

namespace NovaC {

class CodeGen {
public:
    void generate(const Program& program);
};

}