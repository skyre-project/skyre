// name: FixedString_Potions_Init  // src: EXE (constructs the BSFixedString at 1432560e0 from "Potions")
#include "static_object.h"

extern "C" char DAT_1432560e0[];
extern "C" void sub_1417a5840();

extern "C" void sub_1400b5c70() {
    static_object::String(DAT_1432560e0, "Potions", sub_1417a5840);
}
