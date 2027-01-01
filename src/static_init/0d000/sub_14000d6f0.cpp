// name: FixedString_ResolveDepth_Init  // src: EXE (constructs the BSFixedString at 14219e768 from "ResolveDepth")
#include "static_object.h"

extern "C" char DAT_14219e768[];
extern "C" void BSFixedString_Release_On_3ff20();

extern "C" void sub_14000d6f0() {
    static_object::String(DAT_14219e768, "ResolveDepth", BSFixedString_Release_On_3ff20);
}
