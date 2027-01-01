// name: FixedString_SortWeight_Init  // src: EXE (constructs the BSFixedString at 143257e78 from "SortWeight")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143257e78[];
extern "C" char DAT_141817358[];
extern "C" void BSFixedString_Release_On_a73b0();

extern "C" void sub_1400b9660() {
    static_object::String(g_strSortWeight_4, str_SortWeight, BSFixedString_Release_On_a73b0);
}
