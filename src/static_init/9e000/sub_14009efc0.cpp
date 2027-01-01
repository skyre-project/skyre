// name: FixedString_WaitMTRender_Init  // src: EXE (constructs the BSFixedString at 1432306a8 from "WaitMTRender")
#include "static_object.h"

extern "C" char DAT_1432306a8[];
extern "C" void sub_1417972a0();

extern "C" void sub_14009efc0() {
    static_object::String(DAT_1432306a8, "WaitMTRender", sub_1417972a0);
}
