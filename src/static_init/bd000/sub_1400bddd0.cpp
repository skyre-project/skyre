// name: FixedString_Lockpicking_Init  // src: EXE (constructs the BSFixedString at 1432586a0 from "Lockpicking")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432586a0[];
extern "C" void BSFixedString_Release_On_a9c40();

extern "C" void sub_1400bddd0() {
    static_object::String(g_strLockpicking, "Lockpicking", BSFixedString_Release_On_a9c40);
}
