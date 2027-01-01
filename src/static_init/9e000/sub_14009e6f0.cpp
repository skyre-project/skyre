// name: FixedString_1stPersonAccum_Init  // src: EXE (constructs the BSFixedString at 143230670 from "1stPersonAccum")
#include "static_object.h"

extern "C" char DAT_143230670[];
extern "C" void sub_141796fb0();

extern "C" void sub_14009e6f0() {
    static_object::String(DAT_143230670, "1stPersonAccum", sub_141796fb0);
}
