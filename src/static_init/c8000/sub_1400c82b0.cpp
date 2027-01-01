// name: FixedString_conditional_Init  // src: EXE (constructs the BSFixedString at 14325a0b0 from "conditional")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14325a0b0[];
extern "C" const char DAT_1418368d8[];
extern "C" void sub_1417af340();

extern "C" void sub_1400c82b0() {
    static_object::StringNoexcept(DAT_14325a0b0, str_conditional, sub_1417af340);
}
