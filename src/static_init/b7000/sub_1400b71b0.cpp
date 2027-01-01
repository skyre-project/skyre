// name: FixedString_Scrolls_Init  // src: EXE (constructs the BSFixedString at 143256488 from "~Scrolls")
#include "static_object.h"

extern "C" char DAT_143256488[];
extern "C" void sub_1417a6260();

extern "C" void sub_1400b71b0() {
    static_object::String(DAT_143256488, "~Scrolls", sub_1417a6260);
}
