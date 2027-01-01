// name: FixedString_Potions_Init  // src: EXE (constructs the BSFixedString at 143256480 from "~Potions")
#include "static_object.h"

extern "C" char DAT_143256480[];
extern "C" void sub_1417a6250();

extern "C" void sub_1400b7180() {
    static_object::String(DAT_143256480, "~Potions", sub_1417a6250);
}
