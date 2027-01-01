// name: FixedString_Debug_Init  // src: EXE (constructs the BSFixedString at 1432440c0 from "Debug")
#include "static_object.h"

extern "C" char DAT_1432440c0[];
extern "C" void sub_141799f80();

extern "C" void sub_1400a2f30() {
    static_object::String(DAT_1432440c0, "Debug", sub_141799f80);
}
