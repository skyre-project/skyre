// name: FixedString_HKStaminaPotion_Init  // src: EXE (constructs the BSFixedString at 1432564e0 from "HKStaminaPotion")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432564e0[];
extern "C" void sub_1417a6440();

extern "C" void sub_1400b7750() {
    static_object::String(g_strHKStaminaPotion, "HKStaminaPotion", sub_1417a6440);
}
