// name: FixedString_RenderScreenSplatter_Init  // src: EXE (constructs the BSFixedString at 1431def58 from "RenderScreenSplatter")
#include "static_object.h"

extern "C" char DAT_1431def58[];
extern "C" void BSFixedString_Release_On_48ff0();

extern "C" void sub_14001b250() {
    static_object::String(DAT_1431def58, "RenderScreenSplatter", BSFixedString_Release_On_48ff0);
}
