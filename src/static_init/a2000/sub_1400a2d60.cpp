// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 143243fa0 from "self")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143243fa0[];
extern "C" const char DAT_1417f4a78[];
extern "C" void sub_141799ef0();

extern "C" void sub_1400a2d60() {
    static_object::StringNoexcept(DAT_143243fa0, str_self, sub_141799ef0);
}
