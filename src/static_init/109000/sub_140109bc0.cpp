// name: FixedString_DrawWorldInit_Init  // src: EXE (constructs the BSFixedString at 143698db0 from "DrawWorldInit")
#include "static_object.h"

extern "C" char DAT_143698db0[];
extern "C" char desc_1417f0bb8[];
extern "C" void sub_1417c6e50();

extern "C" void sub_140109bc0() {
    static_object::String(DAT_143698db0, desc_1417f0bb8, sub_1417c6e50);
}
