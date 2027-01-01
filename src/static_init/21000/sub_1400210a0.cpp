// name: FixedString_1stPAccum_Init  // src: EXE (constructs the BSFixedString at 1431e0770 from "1stPAccum")
#include "static_object.h"

extern "C" char DAT_1431e0770[];
extern "C" void sub_14174c6b0();

extern "C" void sub_1400210a0() {
    static_object::String(DAT_1431e0770, "1stPAccum", sub_14174c6b0);
}
