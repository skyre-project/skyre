// name: FixedString_1stPersonAccum_Init  // src: EXE (constructs the BSFixedString at 143436158 from "1stPersonAccum")
#include "static_object.h"

extern "C" char DAT_143436158[];
extern "C" char desc_1417f0ce0[];
extern "C" void sub_1417c30c0();

extern "C" void sub_140102d70() {
    static_object::String(DAT_143436158, desc_1417f0ce0, sub_1417c30c0);
}
