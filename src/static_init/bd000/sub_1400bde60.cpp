// name: FixedString_Restoration_Init  // src: EXE (constructs the BSFixedString at 1432586e0 from "Restoration")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432586e0[];
extern "C" void BSFixedString_Release_On_a9c70();

extern "C" void sub_1400bde60() {
    static_object::String(g_strRestoration_2, "Restoration", BSFixedString_Release_On_a9c70);
}
