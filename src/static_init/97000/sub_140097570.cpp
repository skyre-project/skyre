// name: FixedString_CopyMenuBG_Init  // src: EXE (constructs the BSFixedString at 1432209d0 from "CopyMenuBG")
#include "static_object.h"

extern "C" char DAT_1432209d0[];
extern "C" void sub_1417930d0();

extern "C" void sub_140097570() {
    static_object::String(DAT_1432209d0, "CopyMenuBG", sub_1417930d0);
}
