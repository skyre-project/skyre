// name: FixedString_Misc_Init  // src: EXE (constructs the BSFixedString at 143257da0 from "~Misc")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143257da0[];
extern "C" void BSFixedString_Release_On_a7050();

extern "C" void sub_1400b8f10() {
    static_object::String(g_strMisc_2, "~Misc", BSFixedString_Release_On_a7050);
}
