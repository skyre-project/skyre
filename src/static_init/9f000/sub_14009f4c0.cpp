// name: FixedString_1stPersonAccum_Init  // src: EXE (constructs the BSFixedString at 143242550 from "1stPersonAccum")
#include "static_object.h"

extern "C" char DAT_143242550[];
extern "C" void sub_141797580();

extern "C" void sub_14009f4c0() {
    static_object::String(DAT_143242550, "1stPersonAccum", sub_141797580);
}
