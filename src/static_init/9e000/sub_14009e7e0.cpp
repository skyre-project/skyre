// name: FixedString_CopyMenuBG_Init  // src: EXE (constructs the BSFixedString at 1432306f8 from "CopyMenuBG")
#include "static_object.h"

extern "C" char DAT_1432306f8[];
extern "C" void sub_141797000();

extern "C" void sub_14009e7e0() {
    static_object::String(DAT_1432306f8, "CopyMenuBG", sub_141797000);
}
