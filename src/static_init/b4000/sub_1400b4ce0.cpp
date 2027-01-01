// name: FixedString_CopyMenuBG_Init  // src: EXE (constructs the BSFixedString at 143255fd8 from "CopyMenuBG")
#include "static_object.h"

extern "C" char DAT_143255fd8[];
extern "C" void sub_1417a5170();

extern "C" void sub_1400b4ce0() {
    static_object::String(DAT_143255fd8, "CopyMenuBG", sub_1417a5170);
}
