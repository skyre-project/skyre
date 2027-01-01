// name: FixedString_CopyMenuBG_Init  // src: EXE (constructs the BSFixedString at 1432425d8 from "CopyMenuBG")
#include "static_object.h"

extern "C" char DAT_1432425d8[];
extern "C" void sub_1417975d0();

extern "C" void sub_14009f5b0() {
    static_object::String(DAT_1432425d8, "CopyMenuBG", sub_1417975d0);
}
