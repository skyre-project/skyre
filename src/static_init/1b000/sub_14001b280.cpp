// name: FixedString_WaitMTRenderStart_Init  // src: EXE (constructs the BSFixedString at 1431defa8 from "WaitMTRenderStart")
#include "static_object.h"

extern "C" char DAT_1431defa8[];
extern "C" void BSFixedString_Release_On_49000();

extern "C" void sub_14001b280() {
    static_object::String(DAT_1431defa8, "WaitMTRenderStart", BSFixedString_Release_On_49000);
}
