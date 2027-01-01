// name: FixedString_DrawWorldRootAccum_Init  // src: EXE (constructs the BSFixedString at 143244c70 from "DrawWorldRootAccum")
#include "static_object.h"

extern "C" char DAT_143244c70[];
extern "C" void sub_14179cb10();

extern "C" void sub_1400a6680() {
    static_object::String(DAT_143244c70, "DrawWorldRootAccum", sub_14179cb10);
}
