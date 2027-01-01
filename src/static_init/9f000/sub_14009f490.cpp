// name: FixedString_1stPAccum_Init  // src: EXE (constructs the BSFixedString at 143242610 from "1stPAccum")
#include "static_object.h"

extern "C" char DAT_143242610[];
extern "C" void sub_141797570();

extern "C" void sub_14009f490() {
    static_object::String(DAT_143242610, "1stPAccum", sub_141797570);
}
