// name: FixedString_ResolveDepth_Init  // src: EXE (constructs the BSFixedString at 14325a618 from "ResolveDepth")
#include "static_object.h"

extern "C" char DAT_14325a618[];
extern "C" void sub_1417affb0();

extern "C" void sub_1400ca1c0() {
    static_object::String(DAT_14325a618, "ResolveDepth", sub_1417affb0);
}
