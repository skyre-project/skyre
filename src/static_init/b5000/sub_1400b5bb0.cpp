// name: FixedString_LootLimit25_Init  // src: EXE (constructs the BSFixedString at 1432561a8 from "LootLimit25")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432561a8[];
extern "C" void sub_1417a5800();

extern "C" void sub_1400b5bb0() {
    static_object::String(g_strLootLimit25, "LootLimit25", sub_1417a5800);
}
