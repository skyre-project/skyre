// name: FixedString_SortWeight_Init  // src: EXE (constructs the BSFixedString at 143255bb0 from "SortWeight")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143255bb0[];
extern "C" void sub_1417a4990();

extern "C" void sub_1400b40a0() {
    static_object::String(g_strSortWeight, "SortWeight", sub_1417a4990);
}
