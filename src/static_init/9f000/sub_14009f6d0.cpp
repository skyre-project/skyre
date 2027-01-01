// name: FixedString_1stPersonDraw_Init  // src: EXE (constructs the BSFixedString at 143242560 from "1stPersonDraw")
#include "static_object.h"

extern "C" char DAT_143242560[];
extern "C" void sub_141797630();

extern "C" void sub_14009f6d0() {
    static_object::String(DAT_143242560, "1stPersonDraw", sub_141797630);
}
