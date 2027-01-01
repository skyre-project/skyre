// name: FixedString_Swap_Init  // src: EXE (constructs the BSFixedString at 143255fc0 from "Swap")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143255fc0[];
extern "C" char DAT_1417f0dcc[];
extern "C" void sub_1417a53b0();

extern "C" void sub_1400b53a0() {
    static_object::String(DAT_143255fc0, str_Swap, sub_1417a53b0);
}
