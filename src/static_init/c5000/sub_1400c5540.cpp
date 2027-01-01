// name: FixedString_Scrolls_Init  // src: EXE (constructs the BSFixedString at 1432598a0 from "~Scrolls")
#include "static_object.h"

extern "C" char DAT_1432598a0[];
extern "C" void sub_1417ae570();

extern "C" void sub_1400c5540() {
    static_object::String(DAT_1432598a0, "~Scrolls", sub_1417ae570);
}
