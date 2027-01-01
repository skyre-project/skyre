// name: FixedString_SceneAccum_Init  // src: EXE (constructs the BSFixedString at 14219e6c0 from "SceneAccum")
#include "static_object.h"

extern "C" char DAT_14219e6c0[];
extern "C" void BSFixedString_Release_On_3ff40();

extern "C" void sub_14000d750() {
    static_object::String(DAT_14219e6c0, "SceneAccum", BSFixedString_Release_On_3ff40);
}
