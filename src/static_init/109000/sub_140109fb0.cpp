// name: FixedString_ResolveDepth_Init  // src: EXE (constructs the BSFixedString at 143698e98 from "ResolveDepth")
#include "static_object.h"

extern "C" char DAT_143698e98[];
extern "C" char desc_1417f0db0[];
extern "C" void sub_1417c6fa0();

extern "C" void sub_140109fb0() {
    static_object::String(DAT_143698e98, desc_1417f0db0, sub_1417c6fa0);
}
