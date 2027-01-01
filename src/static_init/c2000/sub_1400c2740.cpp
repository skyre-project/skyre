// name: FixedString_Riften_Init  // src: EXE (constructs the BSFixedString at 143258c60 from "Riften")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143258c60[];
extern "C" void BSFixedString_Release_On_ac710();

extern "C" void sub_1400c2740() {
    static_object::String(g_strRiften, "Riften", BSFixedString_Release_On_ac710);
}
