// name: FixedString_CopyMenuBG_Init  // src: EXE (constructs the BSFixedString at 1431df0d8 from "CopyMenuBG")
#include "static_object.h"

extern "C" char DAT_1431df0d8[];
extern "C" void BSFixedString_Release_On_48e40();

extern "C" void sub_14001ad40() {
    static_object::String(DAT_1431df0d8, "CopyMenuBG", BSFixedString_Release_On_48e40);
}
