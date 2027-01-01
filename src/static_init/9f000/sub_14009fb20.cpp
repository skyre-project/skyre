// name: FixedString_ResolveDepth_Init  // src: EXE (constructs the BSFixedString at 1432425b0 from "ResolveDepth")
#include "static_object.h"

extern "C" char DAT_1432425b0[];
extern "C" void sub_1417977a0();

extern "C" void sub_14009fb20() {
    static_object::String(DAT_1432425b0, "ResolveDepth", sub_1417977a0);
}
