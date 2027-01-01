// name: FixedString_DrawWorldRootAccum_Init  // src: EXE (constructs the BSFixedString at 143698ef0 from "DrawWorldRootAccum")
#include "static_object.h"

extern "C" char DAT_143698ef0[];
extern "C" char desc_1417f0e78[];
extern "C" void sub_1417c6e60();

extern "C" void sub_140109bf0() {
    static_object::String(DAT_143698ef0, desc_1417f0e78, sub_1417c6e60);
}
