// name: FixedString_Debug_Init  // src: EXE (constructs the BSFixedString at 1432044d0 from "Debug")
#include "static_object.h"

extern "C" char DAT_1432044d0[];
extern "C" void sub_14178fd70();

extern "C" void sub_14008f6a0() {
    static_object::String(DAT_1432044d0, "Debug", sub_14178fd70);
}
