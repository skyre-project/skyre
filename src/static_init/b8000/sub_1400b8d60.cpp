// name: FixedString_All_Init  // src: EXE (constructs the BSFixedString at 143257d08 from "All")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143257d08[];
extern "C" char DAT_141817284[];
extern "C" void BSFixedString_Release_On_a6fc0();

extern "C" void sub_1400b8d60() {
    static_object::String(g_strAll_2, str_All, BSFixedString_Release_On_a6fc0);
}
