// name: FixedString_1stPersonDraw_Init  // src: EXE (constructs the BSFixedString at 143255f60 from "1stPersonDraw")
#include "static_object.h"

extern "C" char DAT_143255f60[];
extern "C" void sub_1417a51d0();

extern "C" void sub_1400b4e00() {
    static_object::String(DAT_143255f60, "1stPersonDraw", sub_1417a51d0);
}
