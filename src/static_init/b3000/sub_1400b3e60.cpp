// name: FixedString_Potions_Init  // src: EXE (constructs the BSFixedString at 143255b70 from "~Potions")
#include "static_object.h"

extern "C" char DAT_143255b70[];
extern "C" void sub_1417a48d0();

extern "C" void sub_1400b3e60() {
    static_object::String(DAT_143255b70, "~Potions", sub_1417a48d0);
}
