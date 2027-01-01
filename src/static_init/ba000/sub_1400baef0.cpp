// name: FixedString_Conjuration_Init  // src: EXE (constructs the BSFixedString at 1432581d0 from "Conjuration")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432581d0[];
extern "C" void BSFixedString_Release_On_a80b0();

extern "C" void sub_1400baef0() {
    static_object::String(g_strConjuration, "Conjuration", BSFixedString_Release_On_a80b0);
}
