// name: FixedString_StopRenderTarget_Init  // src: EXE (constructs the BSFixedString at 14219e758 from "StopRenderTarget")
#include "static_object.h"

extern "C" char DAT_14219e758[];
extern "C" void BSFixedString_Release_On_3ff80();

extern "C" void sub_14000d810() {
    static_object::String(DAT_14219e758, "StopRenderTarget", BSFixedString_Release_On_3ff80);
}
