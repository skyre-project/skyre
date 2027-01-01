// name: FixedString_All_Init  // src: EXE (constructs the BSFixedString at 1432560c8 from "All")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432560c8[];
extern "C" char DAT_141817284[];
extern "C" void sub_1417a56b0();

extern "C" void sub_1400b57c0() {
    static_object::String(DAT_1432560c8, str_All, sub_1417a56b0);
}
