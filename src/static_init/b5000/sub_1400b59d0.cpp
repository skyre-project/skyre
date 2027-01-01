// name: FixedString_Scrolls_Init  // src: EXE (constructs the BSFixedString at 143256138 from "~Scrolls")
#include "static_object.h"

extern "C" char DAT_143256138[];
extern "C" void sub_1417a5760();

extern "C" void sub_1400b59d0() {
    static_object::String(DAT_143256138, "~Scrolls", sub_1417a5760);
}
