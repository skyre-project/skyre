// name: FixedString_DrawWorldRootAccum_Init  // src: EXE (constructs the BSFixedString at 1433d5788 from "DrawWorldRootAccum")
#include "static_object.h"

extern "C" char DAT_1433d5788[];
extern "C" char desc_1417f0e78[];
extern "C" void sub_1417c1e50();

extern "C" void sub_140100fc0() {
    static_object::String(DAT_1433d5788, desc_1417f0e78, sub_1417c1e50);
}
