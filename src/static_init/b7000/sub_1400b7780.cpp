// name: FixedString_HKSummonSpell_Init  // src: EXE (constructs the BSFixedString at 143256588 from "HKSummonSpell")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143256588[];
extern "C" void sub_1417a6450();

extern "C" void sub_1400b7780() {
    static_object::String(g_strHKSummonSpell, "HKSummonSpell", sub_1417a6450);
}
