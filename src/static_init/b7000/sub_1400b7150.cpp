// name: FixedString_Misc_Init  // src: EXE (constructs the BSFixedString at 1432564b0 from "~Misc")
#include "static_object.h"

extern "C" char DAT_1432564b0[];
extern "C" void sub_1417a6240();

extern "C" void sub_1400b7150() {
    static_object::String(DAT_1432564b0, "~Misc", sub_1417a6240);
}
