// name: FixedString_CopyMenuBG_Init  // src: EXE (constructs the BSFixedString at 1432034e0 from "CopyMenuBG")
#include "static_object.h"

extern "C" char DAT_1432034e0[];
extern "C" void sub_14178e610();

extern "C" void sub_14008aeb0() {
    static_object::String(DAT_1432034e0, "CopyMenuBG", sub_14178e610);
}
