// name: FixedString_1stPAccum_Init  // src: EXE (constructs the BSFixedString at 143203518 from "1stPAccum")
#include "static_object.h"

extern "C" char DAT_143203518[];
extern "C" void sub_14178e5b0();

extern "C" void sub_14008ad90() {
    static_object::String(DAT_143203518, "1stPAccum", sub_14178e5b0);
}
