// name: FixedString_Misc_Init  // src: EXE (constructs the BSFixedString at 1432562e0 from "Misc")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432562e0[];
extern "C" char DAT_1418172cc[];
extern "C" void sub_1417a5e50();

extern "C" void sub_1400b6800() {
    static_object::String(DAT_1432562e0, str_Misc, sub_1417a5e50);
}
