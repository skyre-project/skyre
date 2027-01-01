// name: FixedString_DrawWorldInit_Init  // src: EXE (constructs the BSFixedString at 1432208c0 from "DrawWorldInit")
#include "static_object.h"

extern "C" char DAT_1432208c0[];
extern "C" void sub_141793150();

extern "C" void sub_1400976f0() {
    static_object::String(DAT_1432208c0, "DrawWorldInit", sub_141793150);
}
