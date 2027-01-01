// name: FixedString_CopyMenuBG_Init  // src: EXE (constructs the BSFixedString at 1434361e0 from "CopyMenuBG")
#include "static_object.h"

extern "C" char DAT_1434361e0[];
extern "C" char desc_1417f0df0[];
extern "C" void sub_1417c3110();

extern "C" void sub_140102e60() {
    static_object::String(DAT_1434361e0, desc_1417f0df0, sub_1417c3110);
}
