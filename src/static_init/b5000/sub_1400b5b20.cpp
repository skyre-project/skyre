// name: FixedString_LootLimit0_Init  // src: EXE (constructs the BSFixedString at 143256190 from "LootLimit0")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143256190[];
extern "C" void sub_1417a57d0();

extern "C" void sub_1400b5b20() {
    static_object::String(g_strLootLimit0, "LootLimit0", sub_1417a57d0);
}
