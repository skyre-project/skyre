// name: FixedString_DrawWorldInit_Init  // src: EXE (constructs the BSFixedString at 143486790 from "DrawWorldInit")
#include "static_object.h"

extern "C" char DAT_143486790[];
extern "C" char desc_1417f0bb8[];
extern "C" void sub_1417c6190();

extern "C" void sub_1401081b0() {
    static_object::String(DAT_143486790, desc_1417f0bb8, sub_1417c6190);
}
