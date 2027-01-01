// name: FixedString_HKFireSpell_Init  // src: EXE (constructs the BSFixedString at 143256558 from "HKFireSpell")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143256558[];
extern "C" void sub_1417a62d0();

extern "C" void sub_1400b7300() {
    static_object::String(g_strHKFireSpell, "HKFireSpell", sub_1417a62d0);
}
