// name: FixedString_1stPersonDraw_Init  // src: EXE (constructs the BSFixedString at 143230680 from "1stPersonDraw")
#include "static_object.h"

extern "C" char DAT_143230680[];
extern "C" void sub_141797060();

extern "C" void sub_14009e900() {
    static_object::String(DAT_143230680, "1stPersonDraw", sub_141797060);
}
