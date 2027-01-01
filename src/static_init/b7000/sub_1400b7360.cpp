// name: FixedString_HKFrenzySpell_Init  // src: EXE (constructs the BSFixedString at 1432565a0 from "HKFrenzySpell")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432565a0[];
extern "C" void sub_1417a62f0();

extern "C" void sub_1400b7360() {
    static_object::String(g_strHKFrenzySpell, "HKFrenzySpell", sub_1417a62f0);
}
