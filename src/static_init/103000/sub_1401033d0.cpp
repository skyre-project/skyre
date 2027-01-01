// name: FixedString_ResolveDepth_Init  // src: EXE (constructs the BSFixedString at 1434361b8 from "ResolveDepth")
#include "static_object.h"

extern "C" char DAT_1434361b8[];
extern "C" char desc_1417f0db0[];
extern "C" void sub_1417c32e0();

extern "C" void sub_1401033d0() {
    static_object::String(DAT_1434361b8, desc_1417f0db0, sub_1417c32e0);
}
