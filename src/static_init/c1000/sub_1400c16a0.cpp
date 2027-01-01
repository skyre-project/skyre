// name: FixedString_OnSaveDataEventSaveSUCCESS_Init  // src: EXE (constructs the BSFixedString at 143258b40 from "OnSaveDataEventSaveSUCCESS")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143258b40[];
extern "C" void BSFixedString_Release_On_abc70();

extern "C" void sub_1400c16a0() {
    static_object::String(g_strOnSaveDataEventSaveSUCCESS, "OnSaveDataEventSaveSUCCESS", BSFixedString_Release_On_abc70);
}
