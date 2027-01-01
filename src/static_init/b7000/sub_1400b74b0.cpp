// name: FixedString_HKLightningSpell_Init  // src: EXE (constructs the BSFixedString at 143256560 from "HKLightningSpell")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143256560[];
extern "C" void sub_1417a6360();

extern "C" void sub_1400b74b0() {
    static_object::String(g_strHKLightningSpell, "HKLightningSpell", sub_1417a6360);
}
