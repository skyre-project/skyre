// name: FixedString_DrawWorldInit_Init  // src: EXE (constructs the BSFixedString at 1432033d0 from "DrawWorldInit")
#include "static_object.h"

extern "C" char DAT_1432033d0[];
extern "C" void sub_14178e690();

extern "C" void sub_14008b030() {
    static_object::String(DAT_1432033d0, "DrawWorldInit", sub_14178e690);
}
