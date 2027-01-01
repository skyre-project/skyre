// name: FixedString_SceneAccum_Init  // src: EXE (constructs the BSFixedString at 143244060 from "SceneAccum")
#include "static_object.h"

extern "C" char DAT_143244060[];
extern "C" void sub_14179a160();

extern "C" void sub_1400a34d0() {
    static_object::String(DAT_143244060, "SceneAccum", sub_14179a160);
}
