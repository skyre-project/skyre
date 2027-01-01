// name: FixedString_SortABC_Init  // src: EXE (constructs the BSFixedString at 143256670 from "SortABC")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143256670[];
extern "C" void sub_1417a6610();

extern "C" void sub_1400b7ca0() {
    static_object::String(g_strSortABC_3, "SortABC", sub_1417a6610);
}
