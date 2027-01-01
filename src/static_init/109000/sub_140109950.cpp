// name: FixedString_1stPersonAccum_Init  // src: EXE (constructs the BSFixedString at 143698e38 from "1stPersonAccum")
#include "static_object.h"

extern "C" char DAT_143698e38[];
extern "C" char desc_1417f0ce0[];
extern "C" void sub_1417c6d80();

extern "C" void sub_140109950() {
    static_object::String(DAT_143698e38, desc_1417f0ce0, sub_1417c6d80);
}
