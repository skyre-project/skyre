// name: FixedString_Apparel_Init  // src: EXE (constructs the BSFixedString at 143257d18 from "Apparel")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143257d18[];
extern "C" void BSFixedString_Release_On_a6fd0();

extern "C" void sub_1400b8d90() {
    static_object::String(g_strApparel, "Apparel", BSFixedString_Release_On_a6fd0);
}
