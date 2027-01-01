// name: FixedString_WaitMTRender_Init  // src: EXE (constructs the BSFixedString at 14325a5f0 from "WaitMTRender")
#include "static_object.h"

extern "C" char DAT_14325a5f0[];
extern "C" void sub_1417b0080();

extern "C" void sub_1400ca430() {
    static_object::String(DAT_14325a5f0, "WaitMTRender", sub_1417b0080);
}
