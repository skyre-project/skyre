// name: FixedString_Reset_Init  // src: EXE (constructs the BSFixedString at 1432589d0 from "Reset")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432589d0[];
extern "C" void sub_1417a9b40();

extern "C" void sub_1400bda40() {
    static_object::StringNoexcept(g_strReset, "Reset", sub_1417a9b40);
}
