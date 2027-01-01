// name: FixedString_conditional_Init  // src: EXE (constructs the BSFixedString at 14325a0f0 from "conditional")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14325a0f0[];
extern "C" const char DAT_1418368d8[];
extern "C" void sub_1417af3c0();

extern "C" void sub_1400c84b0() {
    static_object::StringNoexcept(DAT_14325a0f0, str_conditional, sub_1417af3c0);
}
