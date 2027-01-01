// name: FixedString_Scrolls_Init  // src: EXE (constructs the BSFixedString at 143256308 from "~Scrolls")
#include "static_object.h"

extern "C" char DAT_143256308[];
extern "C" void sub_1417a5df0();

extern "C" void sub_1400b66e0() {
    static_object::String(DAT_143256308, "~Scrolls", sub_1417a5df0);
}
