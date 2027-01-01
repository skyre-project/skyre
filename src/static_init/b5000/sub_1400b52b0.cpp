// name: FixedString_SceneAccum_Init  // src: EXE (constructs the BSFixedString at 143255f08 from "SceneAccum")
#include "static_object.h"

extern "C" char DAT_143255f08[];
extern "C" void sub_1417a5360();

extern "C" void sub_1400b52b0() {
    static_object::String(DAT_143255f08, "SceneAccum", sub_1417a5360);
}
