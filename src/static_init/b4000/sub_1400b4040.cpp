// name: FixedString_SortABC_Init  // src: EXE (constructs the BSFixedString at 143255ba8 from "SortABC")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143255ba8[];
extern "C" void sub_1417a4970();

extern "C" void sub_1400b4040() {
    static_object::String(g_strSortABC, "SortABC", sub_1417a4970);
}
