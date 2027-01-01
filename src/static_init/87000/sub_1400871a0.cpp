// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 1431eca60 from "self")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431eca60[];
extern "C" const char DAT_1417f4a78[];
extern "C" void sub_14178cec0();

extern "C" void sub_1400871a0() {
    static_object::StringNoexcept(DAT_1431eca60, str_self, sub_14178cec0);
}
