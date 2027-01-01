// name: FixedString_RenderFinish_Init  // src: EXE (constructs the BSFixedString at 1431def60 from "RenderFinish")
#include "static_object.h"

extern "C" char DAT_1431def60[];
extern "C" void BSFixedString_Release_On_48fd0();

extern "C" void sub_14001b1f0() {
    static_object::String(DAT_1431def60, "RenderFinish", BSFixedString_Release_On_48fd0);
}
