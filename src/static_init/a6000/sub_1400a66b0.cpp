// name: FixedString_DrawWorldRoot_Init  // src: EXE (constructs the BSFixedString at 143244bb0 from "DrawWorldRoot")
#include "static_object.h"

extern "C" char DAT_143244bb0[];
extern "C" void sub_14179cb20();

extern "C" void sub_1400a66b0() {
    static_object::String(DAT_143244bb0, "DrawWorldRoot", sub_14179cb20);
}
