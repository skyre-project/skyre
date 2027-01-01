// name: FixedString_WaitMTRender_Init  // src: EXE (constructs the BSFixedString at 1431dfec0 from "WaitMTRender")
#include "static_object.h"

extern "C" char DAT_1431dfec0[];
extern "C" void sub_14174aa10();

extern "C" void sub_14001e220() {
    static_object::String(DAT_1431dfec0, "WaitMTRender", sub_14174aa10);
}
