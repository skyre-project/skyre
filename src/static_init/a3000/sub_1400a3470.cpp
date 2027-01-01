// name: FixedString_ResolveDepth_Init  // src: EXE (constructs the BSFixedString at 143244108 from "ResolveDepth")
#include "static_object.h"

extern "C" char DAT_143244108[];
extern "C" void sub_14179a140();

extern "C" void sub_1400a3470() {
    static_object::String(DAT_143244108, "ResolveDepth", sub_14179a140);
}
