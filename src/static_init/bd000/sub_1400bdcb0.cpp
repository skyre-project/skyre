// name: FixedString_Conjuration_Init  // src: EXE (constructs the BSFixedString at 1432586c8 from "Conjuration")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432586c8[];
extern "C" void BSFixedString_Release_On_a9be0();

extern "C" void sub_1400bdcb0() {
    static_object::String(g_strConjuration_2, "Conjuration", BSFixedString_Release_On_a9be0);
}
