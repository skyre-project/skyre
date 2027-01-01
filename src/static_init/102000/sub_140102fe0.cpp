// name: FixedString_DrawWorldInit_Init  // src: EXE (constructs the BSFixedString at 1434360d0 from "DrawWorldInit")
#include "static_object.h"

extern "C" char DAT_1434360d0[];
extern "C" char desc_1417f0bb8[];
extern "C" void sub_1417c3190();

extern "C" void sub_140102fe0() {
    static_object::String(DAT_1434360d0, desc_1417f0bb8, sub_1417c3190);
}
