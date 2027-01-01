// name: FixedString_1stPAccum_Init  // src: EXE (constructs the BSFixedString at 143230730 from "1stPAccum")
#include "static_object.h"

extern "C" char DAT_143230730[];
extern "C" void sub_141796fa0();

extern "C" void sub_14009e6c0() {
    static_object::String(DAT_143230730, "1stPAccum", sub_141796fa0);
}
