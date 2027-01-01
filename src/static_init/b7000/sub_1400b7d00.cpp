// name: FixedString_SortWeight_Init  // src: EXE (constructs the BSFixedString at 143256678 from "SortWeight")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143256678[];
extern "C" void sub_1417a6630();

extern "C" void sub_1400b7d00() {
    static_object::String(g_strSortWeight_3, "SortWeight", sub_1417a6630);
}
