// name: FixedString_Misc_Init  // src: EXE (constructs the BSFixedString at 143255ba0 from "~Misc")
#include "static_object.h"

extern "C" char DAT_143255ba0[];
extern "C" void sub_1417a48c0();

extern "C" void sub_1400b3e30() {
    static_object::String(DAT_143255ba0, "~Misc", sub_1417a48c0);
}
