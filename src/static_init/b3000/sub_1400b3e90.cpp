// name: FixedString_Scrolls_Init  // src: EXE (constructs the BSFixedString at 143255b78 from "~Scrolls")
#include "static_object.h"

extern "C" char DAT_143255b78[];
extern "C" void sub_1417a48e0();

extern "C" void sub_1400b3e90() {
    static_object::String(DAT_143255b78, "~Scrolls", sub_1417a48e0);
}
