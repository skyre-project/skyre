// name: FixedString_conditional_Init  // src: EXE (constructs the BSFixedString at 14325a1d8 from "conditional")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14325a1d8[];
extern "C" const char DAT_1418368d8[];
extern "C" void sub_1417afa60();

extern "C" void sub_1400c8f90() {
    static_object::StringNoexcept(DAT_14325a1d8, str_conditional, sub_1417afa60);
}
