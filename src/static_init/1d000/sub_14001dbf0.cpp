// name: FixedString_DrawWorldRootAccum_Init  // src: EXE (constructs the BSFixedString at 1431dff40 from "DrawWorldRootAccum")
#include "static_object.h"

extern "C" char DAT_1431dff40[];
extern "C" void sub_14174a800();

extern "C" void sub_14001dbf0() {
    static_object::String(DAT_1431dff40, "DrawWorldRootAccum", sub_14174a800);
}
