// name: FixedString_1stPersonDraw_Init  // src: EXE (constructs the BSFixedString at 1432440b8 from "1stPersonDraw")
#include "static_object.h"

extern "C" char DAT_1432440b8[];
extern "C" void sub_141799fd0();

extern "C" void sub_1400a3020() {
    static_object::String(DAT_1432440b8, "1stPersonDraw", sub_141799fd0);
}
