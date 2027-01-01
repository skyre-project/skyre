// name: FixedString_HKRestoration_Init  // src: EXE (constructs the BSFixedString at 1432565a8 from "HKRestoration")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432565a8[];
extern "C" void sub_1417a63c0();

extern "C" void sub_1400b75d0() {
    static_object::String(g_strHKRestoration, "HKRestoration", sub_1417a63c0);
}
