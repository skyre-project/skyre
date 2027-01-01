// name: FixedString_SortValue_Init  // src: EXE (constructs the BSFixedString at 143256680 from "SortValue")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143256680[];
extern "C" void sub_1417a6620();

extern "C" void sub_1400b7cd0() {
    static_object::String(g_strSortValue_3, "SortValue", sub_1417a6620);
}
