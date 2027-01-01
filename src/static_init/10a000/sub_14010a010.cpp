// name: FixedString_SceneAccum_Init  // src: EXE (constructs the BSFixedString at 143698df0 from "SceneAccum")
#include "static_object.h"

extern "C" char DAT_143698df0[];
extern "C" char desc_1417f0c38[];
extern "C" void sub_1417c6fc0();

extern "C" void sub_14010a010() {
    static_object::String(DAT_143698df0, desc_1417f0c38, sub_1417c6fc0);
}
