// name: FixedString_OnSaveDataEventLoadCANCEL_Init  // src: EXE (constructs the BSFixedString at 143258b68 from "OnSaveDataEventLoadCANCEL")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143258b68[];
extern "C" void BSFixedString_Release_On_abc20();

extern "C" void sub_1400c15b0() {
    static_object::String(g_strOnSaveDataEventLoadCANCEL, "OnSaveDataEventLoadCANCEL", BSFixedString_Release_On_abc20);
}
