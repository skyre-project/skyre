// name: FixedString_FadeIn_Init  // src: EXE (constructs the BSFixedString at 143258248 from "FadeIn")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143258248[];
extern "C" void BSFixedString_Release_On_a82a0();

extern "C" void sub_1400bb4e0() {
    static_object::String(g_strFadeIn, "FadeIn", BSFixedString_Release_On_a82a0);
}
