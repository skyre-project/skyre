// name: FixedString_ResolveDepth_Init  // src: EXE (constructs the BSFixedString at 1432034b8 from "ResolveDepth")
#include "static_object.h"

extern "C" char DAT_1432034b8[];
extern "C" void sub_14178e7e0();

extern "C" void sub_14008b420() {
    static_object::String(DAT_1432034b8, "ResolveDepth", sub_14178e7e0);
}
