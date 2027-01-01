// name: FixedString_HKWardSpell_Init  // src: EXE (constructs the BSFixedString at 143256570 from "HKWardSpell")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143256570[];
extern "C" void sub_1417a6470();

extern "C" void sub_1400b77e0() {
    static_object::String(g_strHKWardSpell, "HKWardSpell", sub_1417a6470);
}
