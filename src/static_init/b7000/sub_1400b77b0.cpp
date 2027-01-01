// name: FixedString_HKSword_Init  // src: EXE (constructs the BSFixedString at 1432564f0 from "HKSword")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432564f0[];
extern "C" void sub_1417a6460();

extern "C" void sub_1400b77b0() {
    static_object::String(g_strHKSword, "HKSword", sub_1417a6460);
}
