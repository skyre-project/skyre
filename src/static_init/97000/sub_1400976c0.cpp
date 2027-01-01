// name: FixedString_DrawWorldEnd_Init  // src: EXE (constructs the BSFixedString at 143220990 from "DrawWorldEnd")
#include "static_object.h"

extern "C" char DAT_143220990[];
extern "C" void sub_141793140();

extern "C" void sub_1400976c0() {
    static_object::String(DAT_143220990, "DrawWorldEnd", sub_141793140);
}
