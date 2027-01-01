// name: FixedString_LootLimit10_Init  // src: EXE (constructs the BSFixedString at 1432561a0 from "LootLimit10")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432561a0[];
extern "C" void sub_1417a57f0();

extern "C" void sub_1400b5b80() {
    static_object::String(g_strLootLimit10, "LootLimit10", sub_1417a57f0);
}
