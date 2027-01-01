// name: FixedString_WaitMTRenderStart_Init  // src: EXE (constructs the BSFixedString at 14325a510 from "WaitMTRenderStart")
#include "static_object.h"

extern "C" char DAT_14325a510[];
extern "C" void sub_1417affa0();

extern "C" void sub_1400ca190() {
    static_object::String(DAT_14325a510, "WaitMTRenderStart", sub_1417affa0);
}
