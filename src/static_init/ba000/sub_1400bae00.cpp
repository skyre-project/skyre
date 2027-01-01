// name: FixedString_All_Init  // src: EXE (constructs the BSFixedString at 1432580e0 from "All")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432580e0[];
extern "C" char DAT_141817284[];
extern "C" void BSFixedString_Release_On_a8060();

extern "C" void sub_1400bae00() {
    static_object::String(DAT_1432580e0, str_All, BSFixedString_Release_On_a8060);
}
