// name: FixedString_InvalidateAccum_Init  // src: EXE (constructs the BSFixedString at 143244b48 from "InvalidateAccum")
#include "static_object.h"

extern "C" char DAT_143244b48[];
extern "C" void sub_14179cb80();

extern "C" void sub_1400a67d0() {
    static_object::String(DAT_143244b48, "InvalidateAccum", sub_14179cb80);
}
