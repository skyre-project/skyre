// name: FixedString_HKLight_Init  // src: EXE (constructs the BSFixedString at 1432565b0 from "HKLight")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432565b0[];
extern "C" void sub_1417a6350();

extern "C" void sub_1400b7480() {
    static_object::String(g_strHKLight, "HKLight", sub_1417a6350);
}
