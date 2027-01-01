// name: FixedString_Apparel_Init  // src: EXE (constructs the BSFixedString at 143257d68 from "~Apparel")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143257d68[];
extern "C" void BSFixedString_Release_On_a7000();

extern "C" void sub_1400b8e20() {
    static_object::String(g_strApparel_2, "~Apparel", BSFixedString_Release_On_a7000);
}
