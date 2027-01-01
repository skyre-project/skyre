// name: FixedString_IconLoadFinishedS_Init  // src: EXE (constructs the BSFixedString at 143258240 from "IconLoadFinishedS")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143258240[];
extern "C" void BSFixedString_Release_On_a82b0();

extern "C" void sub_1400bb510() {
    static_object::String(g_strIconLoadFinishedS, "IconLoadFinishedS", BSFixedString_Release_On_a82b0);
}
