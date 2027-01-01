// name: FixedString_Potions_Init  // src: EXE (constructs the BSFixedString at 143256300 from "~Potions")
#include "static_object.h"

extern "C" char DAT_143256300[];
extern "C" void sub_1417a5de0();

extern "C" void sub_1400b66b0() {
    static_object::String(DAT_143256300, "~Potions", sub_1417a5de0);
}
