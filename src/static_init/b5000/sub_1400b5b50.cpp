// name: FixedString_LootLimit100_Init  // src: EXE (constructs the BSFixedString at 1432561b8 from "LootLimit100")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432561b8[];
extern "C" void sub_1417a57e0();

extern "C" void sub_1400b5b50() {
    static_object::String(g_strLootLimit100, "LootLimit100", sub_1417a57e0);
}
