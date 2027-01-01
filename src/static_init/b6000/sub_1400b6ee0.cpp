// name: FixedString_HKArmorSpell_Init  // src: EXE (constructs the BSFixedString at 143256590 from "HKArmorSpell")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143256590[];
extern "C" void sub_1417a6170();

extern "C" void sub_1400b6ee0() {
    static_object::String(g_strHKArmorSpell, "HKArmorSpell", sub_1417a6170);
}
