// name: FixedString_DrawWorldRootAccum_Init  // src: EXE (constructs the BSFixedString at 143204570 from "DrawWorldRootAccum")
#include "static_object.h"

extern "C" char DAT_143204570[];
extern "C" void sub_14178fdf0();

extern "C" void sub_14008f820() {
    static_object::String(DAT_143204570, "DrawWorldRootAccum", sub_14178fdf0);
}
