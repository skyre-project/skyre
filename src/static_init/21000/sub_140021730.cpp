// name: FixedString_ResolveDepth_Init  // src: EXE (constructs the BSFixedString at 1431e0710 from "ResolveDepth")
#include "static_object.h"

extern "C" char DAT_1431e0710[];
extern "C" void sub_14174c8e0();

extern "C" void sub_140021730() {
    static_object::String(DAT_1431e0710, "ResolveDepth", sub_14174c8e0);
}
