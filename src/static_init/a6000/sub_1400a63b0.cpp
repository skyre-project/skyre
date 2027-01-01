// name: FixedString_1stPAccum_Init  // src: EXE (constructs the BSFixedString at 143244c78 from "1stPAccum")
#include "static_object.h"

extern "C" char DAT_143244c78[];
extern "C" void sub_14179ca20();

extern "C" void sub_1400a63b0() {
    static_object::String(DAT_143244c78, "1stPAccum", sub_14179ca20);
}
