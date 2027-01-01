// name: FixedString_ResolveDepth_Init  // src: EXE (constructs the BSFixedString at 1432306d0 from "ResolveDepth")
#include "static_object.h"

extern "C" char DAT_1432306d0[];
extern "C" void sub_1417971d0();

extern "C" void sub_14009ed50() {
    static_object::String(DAT_1432306d0, "ResolveDepth", sub_1417971d0);
}
