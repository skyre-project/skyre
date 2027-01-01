// name: FixedString_DrawWorldEnd_Init  // src: EXE (constructs the BSFixedString at 1431e0ce8 from "DrawWorldEnd")
#include "static_object.h"

extern "C" char DAT_1431e0ce8[];
extern "C" void sub_14174e160();

extern "C" void sub_140023db0() {
    static_object::String(DAT_1431e0ce8, "DrawWorldEnd", sub_14174e160);
}
