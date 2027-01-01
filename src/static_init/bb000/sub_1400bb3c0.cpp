// name: FixedString_Scrolls_Init  // src: EXE (constructs the BSFixedString at 143258100 from "Scrolls")
#include "static_object.h"

extern "C" char DAT_143258100[];
extern "C" void BSFixedString_Release_On_a8240();

extern "C" void sub_1400bb3c0() {
    static_object::String(DAT_143258100, "Scrolls", BSFixedString_Release_On_a8240);
}
