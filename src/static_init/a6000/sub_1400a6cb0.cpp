// name: FixedString_WaitMTRender_Init  // src: EXE (constructs the BSFixedString at 143244bf0 from "WaitMTRender")
#include "static_object.h"

extern "C" char DAT_143244bf0[];
extern "C" void sub_14179cd20();

extern "C" void sub_1400a6cb0() {
    static_object::String(DAT_143244bf0, "WaitMTRender", sub_14179cd20);
}
