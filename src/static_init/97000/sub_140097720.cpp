// name: FixedString_DrawWorldRootAccum_Init  // src: EXE (constructs the BSFixedString at 143220a00 from "DrawWorldRootAccum")
#include "static_object.h"

extern "C" char DAT_143220a00[];
extern "C" void sub_141793160();

extern "C" void sub_140097720() {
    static_object::String(DAT_143220a00, "DrawWorldRootAccum", sub_141793160);
}
