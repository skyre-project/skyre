// name: FixedString_SceneAccum_Init  // src: EXE (constructs the BSFixedString at 143204470 from "SceneAccum")
#include "static_object.h"

extern "C" char DAT_143204470[];
extern "C" void sub_14178ff50();

extern "C" void sub_14008fc40() {
    static_object::String(DAT_143204470, "SceneAccum", sub_14178ff50);
}
