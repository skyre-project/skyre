// name: FixedString_MainCulling_Init  // src: EXE (constructs the BSFixedString at 1432044a8 from "MainCulling")
#include "static_object.h"

extern "C" char DAT_1432044a8[];
extern "C" void sub_14178fe80();

extern "C" void sub_14008f9d0() {
    static_object::String(DAT_1432044a8, "MainCulling", sub_14178fe80);
}
