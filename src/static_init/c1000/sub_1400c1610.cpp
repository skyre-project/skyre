// name: FixedString_OnSaveDataEventLoadSUCCESS_Init  // src: EXE (constructs the BSFixedString at 143258b58 from "OnSaveDataEventLoadSUCCESS")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143258b58[];
extern "C" void BSFixedString_Release_On_abc40();

extern "C" void sub_1400c1610() {
    static_object::String(g_strOnSaveDataEventLoadSUCCESS, "OnSaveDataEventLoadSUCCESS", BSFixedString_Release_On_abc40);
}
