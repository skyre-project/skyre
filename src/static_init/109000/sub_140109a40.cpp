// name: FixedString_CopyMenuBG_Init  // src: EXE (constructs the BSFixedString at 143698ec0 from "CopyMenuBG")
#include "static_object.h"

extern "C" char DAT_143698ec0[];
extern "C" char desc_1417f0df0[];
extern "C" void sub_1417c6dd0();

extern "C" void sub_140109a40() {
    static_object::String(DAT_143698ec0, desc_1417f0df0, sub_1417c6dd0);
}
