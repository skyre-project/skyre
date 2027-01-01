// name: FixedString_Depth_Init  // src: EXE (constructs the BSFixedString at 143698dc0 from "Depth")
#include "static_object.h"

extern "C" char DAT_143698dc0[];
extern "C" char desc_1417f0bd8[];
extern "C" void sub_1417c6e00();

extern "C" void sub_140109ad0() {
    static_object::String(DAT_143698dc0, desc_1417f0bd8, sub_1417c6e00);
}
