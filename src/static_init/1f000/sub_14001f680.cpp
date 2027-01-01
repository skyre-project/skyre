// name: FixedString_ScenePhaseResults_Init  // src: EXE (constructs the BSFixedString at 1431e0390 from "ScenePhaseResults")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" void* DAT_1431e0390;
extern "C" const char DAT_141859b90[];
extern "C" void BSFixedString_Release_On_4b780();

extern "C" void sub_14001f680() {
    static_object::StringNoexcept(&DAT_1431e0390, str_ScenePhaseResults, BSFixedString_Release_On_4b780);
}
