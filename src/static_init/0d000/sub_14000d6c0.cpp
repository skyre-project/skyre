// name: FixedString_WaitMTRenderStart_Init  // src: EXE (constructs the BSFixedString at 14219e660 from "WaitMTRenderStart")
#include "static_object.h"

extern "C" char DAT_14219e660[];
extern "C" void BSFixedString_Release_On_3ff10();

extern "C" void sub_14000d6c0() {
    static_object::String(DAT_14219e660, "WaitMTRenderStart", BSFixedString_Release_On_3ff10);
}
