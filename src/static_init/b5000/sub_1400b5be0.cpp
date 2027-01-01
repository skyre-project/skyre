// name: FixedString_LootLimit50_Init  // src: EXE (constructs the BSFixedString at 1432561b0 from "LootLimit50")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432561b0[];
extern "C" void sub_1417a5810();

extern "C" void sub_1400b5be0() {
    static_object::String(g_strLootLimit50, "LootLimit50", sub_1417a5810);
}
