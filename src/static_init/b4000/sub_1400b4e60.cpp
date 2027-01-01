// name: FixedString_DrawWorldInit_Init  // src: EXE (constructs the BSFixedString at 143255ec8 from "DrawWorldInit")
#include "static_object.h"

extern "C" char DAT_143255ec8[];
extern "C" void sub_1417a51f0();

extern "C" void sub_1400b4e60() {
    static_object::String(DAT_143255ec8, "DrawWorldInit", sub_1417a51f0);
}
