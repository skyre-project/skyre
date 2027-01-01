// name: FixedString_1stPAccum_Init  // src: EXE (constructs the BSFixedString at 1433d5790 from "1stPAccum")
#include "static_object.h"

extern "C" char DAT_1433d5790[];
extern "C" char desc_1417f0e90[];
extern "C" void sub_1417c1d60();

extern "C" void sub_140100cf0() {
    static_object::String(DAT_1433d5790, desc_1417f0e90, sub_1417c1d60);
}
