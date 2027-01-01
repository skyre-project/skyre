// name: FixedString_Smithing_Init  // src: EXE (constructs the BSFixedString at 143258680 from "Smithing")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143258680[];
extern "C" void BSFixedString_Release_On_a9c80();

extern "C" void sub_1400bde90() {
    static_object::String(g_strSmithing, "Smithing", BSFixedString_Release_On_a9c80);
}
