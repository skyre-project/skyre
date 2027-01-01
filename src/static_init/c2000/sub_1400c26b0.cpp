// name: FixedString_Morthal_Init  // src: EXE (constructs the BSFixedString at 143258c48 from "Morthal")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143258c48[];
extern "C" void BSFixedString_Release_On_ac6e0();

extern "C" void sub_1400c26b0() {
    static_object::String(g_strMorthal, "Morthal", BSFixedString_Release_On_ac6e0);
}
