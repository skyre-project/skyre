// name: FixedString_Potions_Init  // src: EXE (constructs the BSFixedString at 143256638 from "~Potions")
#include "static_object.h"

extern "C" char DAT_143256638[];
extern "C" void sub_1417a6570();

extern "C" void sub_1400b7ac0() {
    static_object::String(DAT_143256638, "~Potions", sub_1417a6570);
}
