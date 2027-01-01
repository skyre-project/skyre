// name: FixedString_CopyMenuBG_Init  // src: EXE (constructs the BSFixedString at 143204540 from "CopyMenuBG")
#include "static_object.h"

extern "C" char DAT_143204540[];
extern "C" void sub_14178fd60();

extern "C" void sub_14008f670() {
    static_object::String(DAT_143204540, "CopyMenuBG", sub_14178fd60);
}
