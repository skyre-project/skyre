// name: FixedString_Alteration_Init  // src: EXE (constructs the BSFixedString at 1432581b8 from "Alteration")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432581b8[];
extern "C" void BSFixedString_Release_On_a8080();

extern "C" void sub_1400bae60() {
    static_object::String(g_strAlteration, "Alteration", BSFixedString_Release_On_a8080);
}
