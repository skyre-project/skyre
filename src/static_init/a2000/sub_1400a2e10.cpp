// name: FixedString_1stPersonAccum_Init  // src: EXE (constructs the BSFixedString at 1432440a8 from "1stPersonAccum")
#include "static_object.h"

extern "C" char DAT_1432440a8[];
extern "C" void sub_141799f20();

extern "C" void sub_1400a2e10() {
    static_object::String(DAT_1432440a8, "1stPersonAccum", sub_141799f20);
}
