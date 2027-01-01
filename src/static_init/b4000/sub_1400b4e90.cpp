// name: FixedString_DrawWorldRootAccum_Init  // src: EXE (constructs the BSFixedString at 143256008 from "DrawWorldRootAccum")
#include "static_object.h"

extern "C" char DAT_143256008[];
extern "C" void sub_1417a5200();

extern "C" void sub_1400b4e90() {
    static_object::String(DAT_143256008, "DrawWorldRootAccum", sub_1417a5200);
}
