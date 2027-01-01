// name: FixedString_SceneAccum_Init  // src: EXE (constructs the BSFixedString at 143244b70 from "SceneAccum")
#include "static_object.h"

extern "C" char DAT_143244b70[];
extern "C" void sub_14179cc70();

extern "C" void sub_1400a6aa0() {
    static_object::String(DAT_143244b70, "SceneAccum", sub_14179cc70);
}
