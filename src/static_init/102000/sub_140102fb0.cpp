// name: FixedString_DrawWorldEnd_Init  // src: EXE (constructs the BSFixedString at 1434361a0 from "DrawWorldEnd")
#include "static_object.h"

extern "C" char DAT_1434361a0[];
extern "C" char desc_1417f0d70[];
extern "C" void sub_1417c3180();

extern "C" void sub_140102fb0() {
    static_object::String(DAT_1434361a0, desc_1417f0d70, sub_1417c3180);
}
