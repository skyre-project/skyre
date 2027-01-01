// name: FixedString_OnSaveDataEventLoadFAILED_Init  // src: EXE (constructs the BSFixedString at 143258b60 from "OnSaveDataEventLoadFAILED")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143258b60[];
extern "C" void BSFixedString_Release_On_abc30();

extern "C" void sub_1400c15e0() {
    static_object::String(g_strOnSaveDataEventLoadFAILED, "OnSaveDataEventLoadFAILED", BSFixedString_Release_On_abc30);
}
