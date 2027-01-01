// name: FixedString_ResolveDepth_Init  // src: EXE (constructs the BSFixedString at 143255fb0 from "ResolveDepth")
#include "static_object.h"

extern "C" char DAT_143255fb0[];
extern "C" void sub_1417a5340();

extern "C" void sub_1400b5250() {
    static_object::String(DAT_143255fb0, "ResolveDepth", sub_1417a5340);
}
