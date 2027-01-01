// name: FixedString_HKCalmSpell_Init  // src: EXE (constructs the BSFixedString at 143256598 from "HKCalmSpell")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143256598[];
extern "C" void sub_1417a61d0();

extern "C" void sub_1400b7000() {
    static_object::String(g_strHKCalmSpell, "HKCalmSpell", sub_1417a61d0);
}
