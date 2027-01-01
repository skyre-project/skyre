// name: FixedString_DrawWorldRootAccum_Init  // src: EXE (constructs the BSFixedString at 1434868d0 from "DrawWorldRootAccum")
#include "static_object.h"

extern "C" char DAT_1434868d0[];
extern "C" char desc_1417f0e78[];
extern "C" void sub_1417c61a0();

extern "C" void sub_1401081e0() {
    static_object::String(DAT_1434868d0, desc_1417f0e78, sub_1417c61a0);
}
