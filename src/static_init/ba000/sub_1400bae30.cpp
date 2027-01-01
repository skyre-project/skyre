// name: FixedString_All_Init  // src: EXE (constructs the BSFixedString at 1432581b0 from "All")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432581b0[];
extern "C" char DAT_141817284[];
extern "C" void BSFixedString_Release_On_a8070();

extern "C" void sub_1400bae30() {
    static_object::String(g_strAll_4, str_All, BSFixedString_Release_On_a8070);
}
