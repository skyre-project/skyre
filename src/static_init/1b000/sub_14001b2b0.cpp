// name: FixedString_ResolveDepth_Init  // src: EXE (constructs the BSFixedString at 1431df0b0 from "ResolveDepth")
#include "static_object.h"

extern "C" char DAT_1431df0b0[];
extern "C" void BSFixedString_Release_On_49010();

extern "C" void sub_14001b2b0() {
    static_object::String(DAT_1431df0b0, "ResolveDepth", BSFixedString_Release_On_49010);
}
