// name: FixedString_HKMagickaPotion_Init  // src: EXE (constructs the BSFixedString at 1432564d8 from "HKMagickaPotion")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432564d8[];
extern "C" void sub_1417a6380();

extern "C" void sub_1400b7510() {
    static_object::String(g_strHKMagickaPotion, "HKMagickaPotion", sub_1417a6380);
}
