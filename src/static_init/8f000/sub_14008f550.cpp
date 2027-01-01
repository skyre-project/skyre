// name: FixedString_1stPAccum_Init  // src: EXE (constructs the BSFixedString at 143204578 from "1stPAccum")
#include "static_object.h"

extern "C" char DAT_143204578[];
extern "C" void sub_14178fd00();

extern "C" void sub_14008f550() {
    static_object::String(DAT_143204578, "1stPAccum", sub_14178fd00);
}
