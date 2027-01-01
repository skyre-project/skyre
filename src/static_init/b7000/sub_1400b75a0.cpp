// name: FixedString_Potions_Init  // src: EXE (constructs the BSFixedString at 143256430 from "Potions")
#include "static_object.h"

extern "C" char DAT_143256430[];
extern "C" void sub_1417a63b0();

extern "C" void sub_1400b75a0() {
    static_object::String(DAT_143256430, "Potions", sub_1417a63b0);
}
