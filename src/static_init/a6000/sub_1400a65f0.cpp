// name: FixedString_1stPersonDraw_Init  // src: EXE (constructs the BSFixedString at 143244bc8 from "1stPersonDraw")
#include "static_object.h"

extern "C" char DAT_143244bc8[];
extern "C" void sub_14179cae0();

extern "C" void sub_1400a65f0() {
    static_object::String(DAT_143244bc8, "1stPersonDraw", sub_14179cae0);
}
