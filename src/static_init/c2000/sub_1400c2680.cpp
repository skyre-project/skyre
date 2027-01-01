// name: FixedString_Markarth_Init  // src: EXE (constructs the BSFixedString at 143258c58 from "Markarth")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143258c58[];
extern "C" void BSFixedString_Release_On_ac6d0();

extern "C" void sub_1400c2680() {
    static_object::String(g_strMarkarth, "Markarth", BSFixedString_Release_On_ac6d0);
}
