// name: FixedString_ResolveDepth_Init  // src: EXE (constructs the BSFixedString at 1431dfee8 from "ResolveDepth")
#include "static_object.h"

extern "C" char DAT_1431dfee8[];
extern "C" void sub_14174a940();

extern "C" void sub_14001dfb0() {
    static_object::String(DAT_1431dfee8, "ResolveDepth", sub_14174a940);
}
