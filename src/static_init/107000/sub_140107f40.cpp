// name: FixedString_1stPersonAccum_Init  // src: EXE (constructs the BSFixedString at 143486818 from "1stPersonAccum")
#include "static_object.h"

extern "C" char DAT_143486818[];
extern "C" char desc_1417f0ce0[];
extern "C" void sub_1417c60c0();

extern "C" void sub_140107f40() {
    static_object::String(DAT_143486818, desc_1417f0ce0, sub_1417c60c0);
}
