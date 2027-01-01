// name: FixedString_1stPersonAccum_Init  // src: EXE (constructs the BSFixedString at 1431e06b0 from "1stPersonAccum")
#include "static_object.h"

extern "C" char DAT_1431e06b0[];
extern "C" void sub_14174c6c0();

extern "C" void sub_1400210d0() {
    static_object::String(DAT_1431e06b0, "1stPersonAccum", sub_14174c6c0);
}
