// name: FixedString_ResolveDepth_Init  // src: EXE (constructs the BSFixedString at 14333afd8 from "ResolveDepth")
#include "static_object.h"

extern "C" char DAT_14333afd8[];
extern "C" char desc_1417f0db0[];
extern "C" void sub_1417b54d0();

extern "C" void sub_1400efac0() {
    static_object::String(DAT_14333afd8, desc_1417f0db0, sub_1417b54d0);
}
