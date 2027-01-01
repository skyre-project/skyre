// name: FixedString_conditional_Init  // src: EXE (constructs the BSFixedString at 14325a090 from "conditional")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14325a090[];
extern "C" const char DAT_1418368d8[];
extern "C" void sub_1417af300();

extern "C" void sub_1400c81b0() {
    static_object::StringNoexcept(DAT_14325a090, str_conditional, sub_1417af300);
}
