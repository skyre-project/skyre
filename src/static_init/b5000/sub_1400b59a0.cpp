// name: FixedString_Potions_Init  // src: EXE (constructs the BSFixedString at 143256130 from "~Potions")
#include "static_object.h"

extern "C" char DAT_143256130[];
extern "C" void sub_1417a5750();

extern "C" void sub_1400b59a0() {
    static_object::String(DAT_143256130, "~Potions", sub_1417a5750);
}
