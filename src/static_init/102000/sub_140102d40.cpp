// name: FixedString_1stPAccum_Init  // src: EXE (constructs the BSFixedString at 143436218 from "1stPAccum")
#include "static_object.h"

extern "C" char DAT_143436218[];
extern "C" char desc_1417f0e90[];
extern "C" void sub_1417c30b0();

extern "C" void sub_140102d40() {
    static_object::String(DAT_143436218, desc_1417f0e90, sub_1417c30b0);
}
