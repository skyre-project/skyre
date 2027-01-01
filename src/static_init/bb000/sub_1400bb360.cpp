// name: FixedString_Powers_Init  // src: EXE (constructs the BSFixedString at 1432581e8 from "Powers")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432581e8[];
extern "C" void BSFixedString_Release_On_a8220();

extern "C" void sub_1400bb360() {
    static_object::String(g_strPowers, "Powers", BSFixedString_Release_On_a8220);
}
