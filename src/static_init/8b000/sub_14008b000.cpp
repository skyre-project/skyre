// name: FixedString_DrawWorldEnd_Init  // src: EXE (constructs the BSFixedString at 1432034a0 from "DrawWorldEnd")
#include "static_object.h"

extern "C" char DAT_1432034a0[];
extern "C" void sub_14178e680();

extern "C" void sub_14008b000() {
    static_object::String(DAT_1432034a0, "DrawWorldEnd", sub_14178e680);
}
