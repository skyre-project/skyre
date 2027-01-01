// name: FixedString_Debug_Init  // src: EXE (constructs the BSFixedString at 143203470 from "Debug")
#include "static_object.h"

extern "C" char DAT_143203470[];
extern "C" void sub_14178e620();

extern "C" void sub_14008aee0() {
    static_object::String(DAT_143203470, "Debug", sub_14178e620);
}
