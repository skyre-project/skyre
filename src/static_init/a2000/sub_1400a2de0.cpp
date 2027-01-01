// name: FixedString_1stPAccum_Init  // src: EXE (constructs the BSFixedString at 143244168 from "1stPAccum")
#include "static_object.h"

extern "C" char DAT_143244168[];
extern "C" void sub_141799f10();

extern "C" void sub_1400a2de0() {
    static_object::String(DAT_143244168, "1stPAccum", sub_141799f10);
}
