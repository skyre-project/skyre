// name: FixedString_ResolveDepth_Init  // src: EXE (constructs the BSFixedString at 143244c18 from "ResolveDepth")
#include "static_object.h"

extern "C" char DAT_143244c18[];
extern "C" void sub_14179cc50();

extern "C" void sub_1400a6a40() {
    static_object::String(DAT_143244c18, "ResolveDepth", sub_14179cc50);
}
