// name: FixedString_ResolveDepth_Init  // src: EXE (constructs the BSFixedString at 143204518 from "ResolveDepth")
#include "static_object.h"

extern "C" char DAT_143204518[];
extern "C" void sub_14178ff30();

extern "C" void sub_14008fbe0() {
    static_object::String(DAT_143204518, "ResolveDepth", sub_14178ff30);
}
