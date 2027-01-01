// name: FixedString_OnSaveDataEventSaveCANCEL_Init  // src: EXE (constructs the BSFixedString at 143258b50 from "OnSaveDataEventSaveCANCEL")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143258b50[];
extern "C" void BSFixedString_Release_On_abc50();

extern "C" void sub_1400c1640() {
    static_object::String(g_strOnSaveDataEventSaveCANCEL, "OnSaveDataEventSaveCANCEL", BSFixedString_Release_On_abc50);
}
