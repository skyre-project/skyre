// name: FixedString_HKRitualSpell_Init  // src: EXE (constructs the BSFixedString at 143256578 from "HKRitualSpell")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143256578[];
extern "C" void sub_1417a63d0();

extern "C" void sub_1400b7600() {
    static_object::String(g_strHKRitualSpell, "HKRitualSpell", sub_1417a63d0);
}
