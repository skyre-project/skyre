// name: FixedString_Misc_Init  // src: EXE (constructs the BSFixedString at 143258178 from "~Misc")
#include "static_object.h"

extern "C" char DAT_143258178[];
extern "C" void BSFixedString_Release_On_a8120();

extern "C" void sub_1400bb040() {
    static_object::String(DAT_143258178, "~Misc", BSFixedString_Release_On_a8120);
}
