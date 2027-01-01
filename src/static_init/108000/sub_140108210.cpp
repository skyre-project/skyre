// name: FixedString_DrawWorldRoot_Init  // src: EXE (constructs the BSFixedString at 143486810 from "DrawWorldRoot")
#include "static_object.h"

extern "C" char DAT_143486810[];
extern "C" char desc_1417f0cd0[];
extern "C" void sub_1417c61b0();

extern "C" void sub_140108210() {
    static_object::String(DAT_143486810, desc_1417f0cd0, sub_1417c61b0);
}
