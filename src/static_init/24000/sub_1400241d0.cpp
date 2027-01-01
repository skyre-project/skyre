// name: FixedString_ResolveDepth_Init  // src: EXE (constructs the BSFixedString at 1431e0d00 from "ResolveDepth")
#include "static_object.h"

extern "C" char DAT_1431e0d00[];
extern "C" void sub_14174e2c0();

extern "C" void sub_1400241d0() {
    static_object::String(DAT_1431e0d00, "ResolveDepth", sub_14174e2c0);
}
