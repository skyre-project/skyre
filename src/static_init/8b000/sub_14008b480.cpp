// name: FixedString_SceneAccum_Init  // src: EXE (constructs the BSFixedString at 143203410 from "SceneAccum")
#include "static_object.h"

extern "C" char DAT_143203410[];
extern "C" void sub_14178e800();

extern "C" void sub_14008b480() {
    static_object::String(DAT_143203410, "SceneAccum", sub_14178e800);
}
