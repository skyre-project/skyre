// name: FixedString_Loot_Init  // src: EXE (constructs the BSFixedString at 1432561c0 from "Loot")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432561c0[];
extern "C" char DAT_141971620[];
extern "C" void sub_1417a57c0();

extern "C" void sub_1400b5af0() {
    static_object::String(g_strLoot, str_Loot, sub_1417a57c0);
}
