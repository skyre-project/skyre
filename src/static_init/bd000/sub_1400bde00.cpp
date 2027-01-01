// name: FixedString_One_Handed_Init  // src: EXE (constructs the BSFixedString at 143258660 from "One-Handed")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143258660[];
extern "C" void BSFixedString_Release_On_a9c50();

extern "C" void sub_1400bde00() {
    static_object::String(g_strOneHanded, "One-Handed", BSFixedString_Release_On_a9c50);
}
