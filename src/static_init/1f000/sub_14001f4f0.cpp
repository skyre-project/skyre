// name: FixedString_SceneResults_Init  // src: EXE (constructs the BSFixedString at 1431e02a0 from "SceneResults")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" void* DAT_1431e02a0;
extern "C" const char DAT_141858ba8[];
extern "C" void BSFixedString_Release_On_4b6a0();

extern "C" void sub_14001f4f0() {
    static_object::StringNoexcept(&DAT_1431e02a0, str_SceneResults, BSFixedString_Release_On_4b6a0);
}
