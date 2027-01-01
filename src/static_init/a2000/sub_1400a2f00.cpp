// name: FixedString_CopyMenuBG_Init  // src: EXE (constructs the BSFixedString at 143244130 from "CopyMenuBG")
#include "static_object.h"

extern "C" char DAT_143244130[];
extern "C" void sub_141799f70();

extern "C" void sub_1400a2f00() {
    static_object::String(DAT_143244130, "CopyMenuBG", sub_141799f70);
}
