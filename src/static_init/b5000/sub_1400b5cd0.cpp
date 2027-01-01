// name: FixedString_SortABC_Init  // src: EXE (constructs the BSFixedString at 143256168 from "SortABC")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143256168[];
extern "C" void sub_1417a5860();

extern "C" void sub_1400b5cd0() {
    static_object::String(g_strSortABC_2, "SortABC", sub_1417a5860);
}
