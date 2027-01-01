// name: FixedString_Swap_Init  // src: EXE (constructs the BSFixedString at 1431e0d10 from "Swap")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431e0d10[];
extern "C" char DAT_1417f0dcc[];
extern "C" void sub_14174e330();

extern "C" void sub_140024320() {
    static_object::String(DAT_1431e0d10, str_Swap, sub_14174e330);
}
