// name: FixedString_Scrolls_Init  // src: EXE (constructs the BSFixedString at 143257d28 from "Scrolls")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143257d28[];
extern "C" void BSFixedString_Release_On_a70f0();

extern "C" void sub_1400b90f0() {
    static_object::String(g_strScrolls, "Scrolls", BSFixedString_Release_On_a70f0);
}
