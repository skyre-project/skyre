// name: FixedString_WaitMTRender_Init  // src: EXE (constructs the BSFixedString at 1431e0cd8 from "WaitMTRender")
#include "static_object.h"

extern "C" char DAT_1431e0cd8[];
extern "C" void sub_14174e390();

extern "C" void sub_140024440() {
    static_object::String(DAT_1431e0cd8, "WaitMTRender", sub_14174e390);
}
