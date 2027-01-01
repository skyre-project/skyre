// name: FixedString_Potions_Init  // src: EXE (constructs the BSFixedString at 1432562b0 from "Potions")
#include "static_object.h"

extern "C" char DAT_1432562b0[];
extern "C" void sub_1417a5e60();

extern "C" void sub_1400b6830() {
    static_object::String(DAT_1432562b0, "Potions", sub_1417a5e60);
}
