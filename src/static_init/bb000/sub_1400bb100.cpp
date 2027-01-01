// name: FixedString_Destruction_Init  // src: EXE (constructs the BSFixedString at 1432581c8 from "Destruction")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432581c8[];
extern "C" void BSFixedString_Release_On_a8160();

extern "C" void sub_1400bb100() {
    static_object::String(g_strDestruction, "Destruction", BSFixedString_Release_On_a8160);
}
