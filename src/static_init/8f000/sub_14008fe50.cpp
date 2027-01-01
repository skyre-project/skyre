// name: FixedString_WaitMTRender_Init  // src: EXE (constructs the BSFixedString at 1432044f0 from "WaitMTRender")
#include "static_object.h"

extern "C" char DAT_1432044f0[];
extern "C" void sub_141790000();

extern "C" void sub_14008fe50() {
    static_object::String(DAT_1432044f0, "WaitMTRender", sub_141790000);
}
