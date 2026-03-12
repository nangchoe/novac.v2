#include "codegen.h"
#include <fstream>

using namespace NovaC;

void CodeGen::generate(const Program& program)
{
    std::ofstream out("hello.ll");

    out <<
R"(declare void @novac_print(i8*)

@msg = private constant [)" << program.message.size()+1 <<
R"( x i8] c")" << program.message << R"(\00"

define i32 @main() {
    %1 = getelementptr [)" << program.message.size()+1 <<
R"( x i8], [)" << program.message.size()+1 <<
R"( x i8]* @msg, i32 0, i32 0
    call void @novac_print(i8* %1)
    ret i32 0
}
)";
}