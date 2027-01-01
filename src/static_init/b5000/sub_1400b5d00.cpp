// name: FixedString_SortValue_Init  // src: EXE (constructs the BSFixedString at 143256178 from "SortValue")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143256178[];
extern "C" void sub_1417a5870();

extern "C" void sub_1400b5d00() {
    static_object::String(g_strSortValue_2, "SortValue", sub_1417a5870);
}
