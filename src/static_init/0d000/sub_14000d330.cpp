// name: FixedString_DrawWorldRootAccum_Init  // src: EXE (constructs the BSFixedString at 14219e7c0 from "DrawWorldRootAccum")
#include "static_object.h"

extern "C" char DAT_14219e7c0[];
extern "C" void BSFixedString_Release_On_3fde0();

extern "C" void sub_14000d330() {
    static_object::String(DAT_14219e7c0, "DrawWorldRootAccum", BSFixedString_Release_On_3fde0);
}
