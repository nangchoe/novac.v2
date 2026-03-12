declare void @novac_print(i8*)

@msg = private constant [12 x i8] c"Hello NovaC\00"

define i32 @main() {
    %1 = getelementptr [12 x i8], [12 x i8]* @msg, i32 0, i32 0
    call void @novac_print(i8* %1)
    ret i32 0
}
