// name: FixedString_DrawWorldRootAccum_Init  // src: EXE (constructs the BSFixedString at 1431df108 from "DrawWorldRootAccum")
#include "static_object.h"

extern "C" char DAT_1431df108[];
extern "C" void BSFixedString_Release_On_48ed0();

extern "C" void sub_14001aef0() {
    static_object::String(DAT_1431df108, "DrawWorldRootAccum", BSFixedString_Release_On_48ed0);
}
