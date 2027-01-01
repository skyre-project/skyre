// name: FixedString_1stPersonDraw_Init  // src: EXE (constructs the BSFixedString at 143203468 from "1stPersonDraw")
#include "static_object.h"

extern "C" char DAT_143203468[];
extern "C" void sub_14178e670();

extern "C" void sub_14008afd0() {
    static_object::String(DAT_143203468, "1stPersonDraw", sub_14178e670);
}
