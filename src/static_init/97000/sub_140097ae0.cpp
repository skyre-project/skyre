// name: FixedString_ResolveDepth_Init  // src: EXE (constructs the BSFixedString at 1432209a8 from "ResolveDepth")
#include "static_object.h"

extern "C" char DAT_1432209a8[];
extern "C" void sub_1417932a0();

extern "C" void sub_140097ae0() {
    static_object::String(DAT_1432209a8, "ResolveDepth", sub_1417932a0);
}
