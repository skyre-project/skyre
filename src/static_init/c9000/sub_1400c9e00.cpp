// name: FixedString_DrawWorldRootAccum_Init  // src: EXE (constructs the BSFixedString at 14325a670 from "DrawWorldRootAccum")
#include "static_object.h"

extern "C" char DAT_14325a670[];
extern "C" void sub_1417afe70();

extern "C" void sub_1400c9e00() {
    static_object::String(DAT_14325a670, "DrawWorldRootAccum", sub_1417afe70);
}
