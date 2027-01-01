// name: FixedString_SortWeight_Init  // src: EXE (constructs the BSFixedString at 143256170 from "SortWeight")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143256170[];
extern "C" void sub_1417a5880();

extern "C" void sub_1400b5d30() {
    static_object::String(g_strSortWeight_2, "SortWeight", sub_1417a5880);
}
