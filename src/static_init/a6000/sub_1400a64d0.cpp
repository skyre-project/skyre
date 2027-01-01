// name: FixedString_CopyMenuBG_Init  // src: EXE (constructs the BSFixedString at 143244c40 from "CopyMenuBG")
#include "static_object.h"

extern "C" char DAT_143244c40[];
extern "C" void sub_14179ca80();

extern "C" void sub_1400a64d0() {
    static_object::String(DAT_143244c40, "CopyMenuBG", sub_14179ca80);
}
