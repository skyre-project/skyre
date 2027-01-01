// name: FixedString_Swap_Init  // src: EXE (constructs the BSFixedString at 1432425c0 from "Swap")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432425c0[];
extern "C" char DAT_1417f0dcc[];
extern "C" void sub_141797810();

extern "C" void sub_14009fc70() {
    static_object::String(DAT_1432425c0, str_Swap, sub_141797810);
}
