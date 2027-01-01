// name: FixedString_DrawWorldRootAccum_Init  // src: EXE (constructs the BSFixedString at 143244160 from "DrawWorldRootAccum")
#include "static_object.h"

extern "C" char DAT_143244160[];
extern "C" void sub_14179a000();

extern "C" void sub_1400a30b0() {
    static_object::String(DAT_143244160, "DrawWorldRootAccum", sub_14179a000);
}
