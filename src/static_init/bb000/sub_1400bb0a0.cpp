// name: FixedString_Scrolls_Init  // src: EXE (constructs the BSFixedString at 143258150 from "~Scrolls")
#include "static_object.h"

extern "C" char DAT_143258150[];
extern "C" void BSFixedString_Release_On_a8140();

extern "C" void sub_1400bb0a0() {
    static_object::String(DAT_143258150, "~Scrolls", BSFixedString_Release_On_a8140);
}
