// name: FixedString_Effects_Init  // src: EXE (constructs the BSFixedString at 1432581f0 from "Effects")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432581f0[];
extern "C" void BSFixedString_Release_On_a8170();

extern "C" void sub_1400bb130() {
    static_object::String(g_strEffects, "Effects", BSFixedString_Release_On_a8170);
}
