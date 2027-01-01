// name: FixedString_Misc_Init  // src: EXE (constructs the BSFixedString at 143256668 from "~Misc")
#include "static_object.h"

extern "C" char DAT_143256668[];
extern "C" void sub_1417a6560();

extern "C" void sub_1400b7a90() {
    static_object::String(DAT_143256668, "~Misc", sub_1417a6560);
}
