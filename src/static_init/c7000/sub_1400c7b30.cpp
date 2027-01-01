// name: FixedString_conditional_Init  // src: EXE (constructs the BSFixedString at 143259fc0 from "conditional")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143259fc0[];
extern "C" const char DAT_1418368d8[];
extern "C" void sub_1417af160();

extern "C" void sub_1400c7b30() {
    static_object::StringNoexcept(DAT_143259fc0, str_conditional, sub_1417af160);
}
