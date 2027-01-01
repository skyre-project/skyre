// name: FixedString_conditional_Init  // src: EXE (constructs the BSFixedString at 143259fa0 from "conditional")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143259fa0[];
extern "C" const char DAT_1418368d8[];
extern "C" void sub_1417af0e0();

extern "C" void sub_1400c7a00() {
    static_object::StringNoexcept(DAT_143259fa0, str_conditional, sub_1417af0e0);
}
