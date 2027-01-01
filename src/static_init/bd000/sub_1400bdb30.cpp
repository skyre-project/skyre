// name: FixedString_Unlocked_Init  // src: EXE (constructs the BSFixedString at 1432589e8 from "Unlocked")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432589e8[];
extern "C" void sub_1417a9b80();

extern "C" void sub_1400bdb30() {
    static_object::StringNoexcept(g_strUnlocked, "Unlocked", sub_1417a9b80);
}
