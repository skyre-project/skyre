// name: FixedString_DrawWorldRootAccum_Init  // src: EXE (constructs the BSFixedString at 14333b030 from "DrawWorldRootAccum")
#include "static_object.h"

extern "C" char DAT_14333b030[];
extern "C" char desc_1417f0e78[];
extern "C" void sub_1417b5390();

extern "C" void sub_1400ef700() {
    static_object::String(DAT_14333b030, desc_1417f0e78, sub_1417b5390);
}
