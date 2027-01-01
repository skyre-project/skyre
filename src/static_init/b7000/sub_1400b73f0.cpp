// name: FixedString_HKHealthPotion_Init  // src: EXE (constructs the BSFixedString at 1432564d0 from "HKHealthPotion")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432564d0[];
extern "C" void sub_1417a6320();

extern "C" void sub_1400b73f0() {
    static_object::String(g_strHKHealthPotion, "HKHealthPotion", sub_1417a6320);
}
