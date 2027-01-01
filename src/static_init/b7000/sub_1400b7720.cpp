// name: FixedString_HKSoulTrap_Init  // src: EXE (constructs the BSFixedString at 143256550 from "HKSoulTrap")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143256550[];
extern "C" void sub_1417a6430();

extern "C" void sub_1400b7720() {
    static_object::String(g_strHKSoulTrap, "HKSoulTrap", sub_1417a6430);
}
