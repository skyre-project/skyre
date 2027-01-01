// name: FixedString_Archery_Init  // src: EXE (constructs the BSFixedString at 143258670 from "Archery")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143258670[];
extern "C" void BSFixedString_Release_On_a9bc0();

extern "C" void sub_1400bdc50() {
    static_object::String(g_strArchery, "Archery", BSFixedString_Release_On_a9bc0);
}
