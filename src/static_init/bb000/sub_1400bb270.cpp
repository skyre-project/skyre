// name: FixedString_Illusion_Init  // src: EXE (constructs the BSFixedString at 1432581c0 from "Illusion")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432581c0[];
extern "C" void BSFixedString_Release_On_a81d0();

extern "C" void sub_1400bb270() {
    static_object::String(g_strIllusion, "Illusion", BSFixedString_Release_On_a81d0);
}
