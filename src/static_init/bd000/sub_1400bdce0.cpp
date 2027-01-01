// name: FixedString_Destruction_Init  // src: EXE (constructs the BSFixedString at 1432586d0 from "Destruction")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432586d0[];
extern "C" void BSFixedString_Release_On_a9bf0();

extern "C" void sub_1400bdce0() {
    static_object::String(g_strDestruction_2, "Destruction", BSFixedString_Release_On_a9bf0);
}
