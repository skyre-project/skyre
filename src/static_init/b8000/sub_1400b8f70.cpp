// name: FixedString_Scrolls_Init  // src: EXE (constructs the BSFixedString at 143257d78 from "~Scrolls")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143257d78[];
extern "C" void BSFixedString_Release_On_a7070();

extern "C" void sub_1400b8f70() {
    static_object::String(g_strScrolls_2, "~Scrolls", BSFixedString_Release_On_a7070);
}
