// name: FixedString_SceneActionResults_Init  // src: EXE (constructs the BSFixedString at 1431e0320 from "SceneActionResults")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" void* DAT_1431e0320;
extern "C" const char DAT_141859908[];
extern "C" void BSFixedString_Release_On_4b730();

extern "C" void sub_14001f5d0() {
    static_object::StringNoexcept(&DAT_1431e0320, str_SceneActionResults, BSFixedString_Release_On_4b730);
}
