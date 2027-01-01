// name: FixedString_All_Init  // src: EXE (constructs the BSFixedString at 1432441c8 from "All")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432441c8[];
extern "C" char DAT_141817284[];
extern "C" void sub_14179a8f0();

extern "C" void sub_1400a41a0() {
    static_object::String(DAT_1432441c8, str_All, sub_14179a8f0);
}
