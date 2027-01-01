// name: FixedString_1stPAccum_Init  // src: EXE (constructs the BSFixedString at 143698ef8 from "1stPAccum")
#include "static_object.h"

extern "C" char DAT_143698ef8[];
extern "C" char desc_1417f0e90[];
extern "C" void sub_1417c6d70();

extern "C" void sub_140109920() {
    static_object::String(DAT_143698ef8, desc_1417f0e90, sub_1417c6d70);
}
