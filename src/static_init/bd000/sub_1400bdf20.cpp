// name: FixedString_Two_Handed_Init  // src: EXE (constructs the BSFixedString at 143258668 from "Two-Handed")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143258668[];
extern "C" void BSFixedString_Release_On_a9cb0();

extern "C" void sub_1400bdf20() {
    static_object::String(g_strTwoHanded, "Two-Handed", BSFixedString_Release_On_a9cb0);
}
