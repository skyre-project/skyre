// name: FixedString_SceneAccum_Init  // src: EXE (constructs the BSFixedString at 1433d5688 from "SceneAccum")
#include "static_object.h"

extern "C" char DAT_1433d5688[];
extern "C" char desc_1417f0c38[];
extern "C" void sub_1417c1fb0();

extern "C" void sub_1401013e0() {
    static_object::String(DAT_1433d5688, desc_1417f0c38, sub_1417c1fb0);
}
