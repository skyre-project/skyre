// name: FixedString_1stPersonDraw_Init  // src: EXE (constructs the BSFixedString at 14325a5c8 from "1stPersonDraw")
#include "static_object.h"

extern "C" char DAT_14325a5c8[];
extern "C" void sub_1417afe40();

extern "C" void sub_1400c9d70() {
    static_object::String(DAT_14325a5c8, "1stPersonDraw", sub_1417afe40);
}
