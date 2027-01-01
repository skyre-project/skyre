// name: FixedString_DrawWorldRootAccum_Init  // src: EXE (constructs the BSFixedString at 143203510 from "DrawWorldRootAccum")
#include "static_object.h"

extern "C" char DAT_143203510[];
extern "C" void sub_14178e6a0();

extern "C" void sub_14008b060() {
    static_object::String(DAT_143203510, "DrawWorldRootAccum", sub_14178e6a0);
}
