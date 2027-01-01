// name: FixedString_Weapons_Init  // src: EXE (constructs the BSFixedString at 143257d10 from "Weapons")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143257d10[];
extern "C" void BSFixedString_Release_On_a7130();

extern "C" void sub_1400b91b0() {
    static_object::String(g_strWeapons, "Weapons", BSFixedString_Release_On_a7130);
}
