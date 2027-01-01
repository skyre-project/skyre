// name: FixedString_HKFrostSpell_Init  // src: EXE (constructs the BSFixedString at 143256568 from "HKFrostSpell")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143256568[];
extern "C" void sub_1417a6300();

extern "C" void sub_1400b7390() {
    static_object::String(g_strHKFrostSpell, "HKFrostSpell", sub_1417a6300);
}
