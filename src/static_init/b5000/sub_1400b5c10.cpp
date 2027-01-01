// name: FixedString_LootLimit5_Init  // src: EXE (constructs the BSFixedString at 143256198 from "LootLimit5")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143256198[];
extern "C" void sub_1417a5820();

extern "C" void sub_1400b5c10() {
    static_object::String(g_strLootLimit5, "LootLimit5", sub_1417a5820);
}
