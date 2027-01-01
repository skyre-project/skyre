// name: FixedString_1stPersonDraw_Init  // src: EXE (constructs the BSFixedString at 1431e06c0 from "1stPersonDraw")
#include "static_object.h"

extern "C" char DAT_1431e06c0[];
extern "C" void sub_14174c770();

extern "C" void sub_1400212e0() {
    static_object::String(DAT_1431e06c0, "1stPersonDraw", sub_14174c770);
}
