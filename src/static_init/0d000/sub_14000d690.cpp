// name: FixedString_RenderScreenSplatter_Init  // src: EXE (constructs the BSFixedString at 14219e610 from "RenderScreenSplatter")
#include "static_object.h"

extern "C" char DAT_14219e610[];
extern "C" void BSFixedString_Release_On_3ff00();

extern "C" void sub_14000d690() {
    static_object::String(DAT_14219e610, "RenderScreenSplatter", BSFixedString_Release_On_3ff00);
}
