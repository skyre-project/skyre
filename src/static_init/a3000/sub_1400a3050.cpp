// name: FixedString_DrawWorldEnd_Init  // src: EXE (constructs the BSFixedString at 1432440f0 from "DrawWorldEnd")
#include "static_object.h"

extern "C" char DAT_1432440f0[];
extern "C" void sub_141799fe0();

extern "C" void sub_1400a3050() {
    static_object::String(DAT_1432440f0, "DrawWorldEnd", sub_141799fe0);
}
