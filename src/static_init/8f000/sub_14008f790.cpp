// name: FixedString_1stPersonDraw_Init  // src: EXE (constructs the BSFixedString at 1432044c8 from "1stPersonDraw")
#include "static_object.h"

extern "C" char DAT_1432044c8[];
extern "C" void sub_14178fdc0();

extern "C" void sub_14008f790() {
    static_object::String(DAT_1432044c8, "1stPersonDraw", sub_14178fdc0);
}
