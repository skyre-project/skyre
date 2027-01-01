// name: FixedString_Potions_Init  // src: EXE (constructs the BSFixedString at 1432565e8 from "Potions")
#include "static_object.h"

extern "C" char DAT_1432565e8[];
extern "C" void sub_1417a65f0();

extern "C" void sub_1400b7c40() {
    static_object::String(DAT_1432565e8, "Potions", sub_1417a65f0);
}
