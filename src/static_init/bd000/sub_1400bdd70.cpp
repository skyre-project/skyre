// name: FixedString_Illusion_Init  // src: EXE (constructs the BSFixedString at 1432586d8 from "Illusion")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432586d8[];
extern "C" void BSFixedString_Release_On_a9c20();

extern "C" void sub_1400bdd70() {
    static_object::String(g_strIllusion_2, "Illusion", BSFixedString_Release_On_a9c20);
}
