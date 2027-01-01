// name: FixedString_StopRenderTarget_Init  // src: EXE (constructs the BSFixedString at 1431df0a0 from "StopRenderTarget")
#include "static_object.h"

extern "C" char DAT_1431df0a0[];
extern "C" void BSFixedString_Release_On_49070();

extern "C" void sub_14001b3d0() {
    static_object::String(DAT_1431df0a0, "StopRenderTarget", BSFixedString_Release_On_49070);
}
