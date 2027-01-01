// name: FixedString_Swap_Init  // src: EXE (constructs the BSFixedString at 1432306e0 from "Swap")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432306e0[];
extern "C" char DAT_1417f0dcc[];
extern "C" void sub_141797240();

extern "C" void sub_14009eea0() {
    static_object::String(DAT_1432306e0, str_Swap, sub_141797240);
}
