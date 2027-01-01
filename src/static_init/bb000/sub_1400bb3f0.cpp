// name: FixedString_Shouts_Init  // src: EXE (constructs the BSFixedString at 1432581e0 from "Shouts")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432581e0[];
extern "C" void BSFixedString_Release_On_a8250();

extern "C" void sub_1400bb3f0() {
    static_object::String(g_strShouts, "Shouts", BSFixedString_Release_On_a8250);
}
