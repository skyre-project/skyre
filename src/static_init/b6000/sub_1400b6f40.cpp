// name: FixedString_HKBattleaxe_Init  // src: EXE (constructs the BSFixedString at 143256530 from "HKBattleaxe")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143256530[];
extern "C" void sub_1417a6190();

extern "C" void sub_1400b6f40() {
    static_object::String(g_strHKBattleaxe, "HKBattleaxe", sub_1417a6190);
}
