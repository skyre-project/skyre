// name: FixedString_ResolveDepth_Init  // src: EXE (constructs the BSFixedString at 1433d5730 from "ResolveDepth")
#include "static_object.h"

extern "C" char DAT_1433d5730[];
extern "C" char desc_1417f0db0[];
extern "C" void sub_1417c1f90();

extern "C" void sub_140101380() {
    static_object::String(DAT_1433d5730, desc_1417f0db0, sub_1417c1f90);
}
