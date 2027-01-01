// name: FixedString_Swap_Init  // src: EXE (constructs the BSFixedString at 143204528 from "Swap")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143204528[];
extern "C" char DAT_1417f0dcc[];
extern "C" void sub_14178ffa0();

extern "C" void sub_14008fd30() {
    static_object::String(DAT_143204528, str_Swap, sub_14178ffa0);
}
