// name: FixedString_DrawWorldRootAccum_Init  // src: EXE (constructs the BSFixedString at 1431e0768 from "DrawWorldRootAccum")
#include "static_object.h"

extern "C" char DAT_1431e0768[];
extern "C" void sub_14174c7a0();

extern "C" void sub_140021370() {
    static_object::String(DAT_1431e0768, "DrawWorldRootAccum", sub_14174c7a0);
}
