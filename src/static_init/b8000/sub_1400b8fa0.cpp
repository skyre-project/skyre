// name: FixedString_Weapons_Init  // src: EXE (constructs the BSFixedString at 143257d60 from "~Weapons")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143257d60[];
extern "C" void BSFixedString_Release_On_a7080();

extern "C" void sub_1400b8fa0() {
    static_object::String(g_strWeapons_2, "~Weapons", BSFixedString_Release_On_a7080);
}
