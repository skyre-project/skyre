// name: FixedString_DrawWorldRootAccum_Init  // src: EXE (constructs the BSFixedString at 1431e0d58 from "DrawWorldRootAccum")
#include "static_object.h"

extern "C" char DAT_1431e0d58[];
extern "C" void sub_14174e180();

extern "C" void sub_140023e10() {
    static_object::String(DAT_1431e0d58, "DrawWorldRootAccum", sub_14174e180);
}
