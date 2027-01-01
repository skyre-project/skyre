// name: FixedString_1stPAccum_Init  // src: EXE (constructs the BSFixedString at 1434868d8 from "1stPAccum")
#include "static_object.h"

extern "C" char DAT_1434868d8[];
extern "C" char desc_1417f0e90[];
extern "C" void sub_1417c60b0();

extern "C" void sub_140107f10() {
    static_object::String(DAT_1434868d8, desc_1417f0e90, sub_1417c60b0);
}
