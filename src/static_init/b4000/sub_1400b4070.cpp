// name: FixedString_SortValue_Init  // src: EXE (constructs the BSFixedString at 143255bb8 from "SortValue")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143255bb8[];
extern "C" void sub_1417a4980();

extern "C" void sub_1400b4070() {
    static_object::String(g_strSortValue, "SortValue", sub_1417a4980);
}
