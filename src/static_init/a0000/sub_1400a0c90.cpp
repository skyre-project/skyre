// name: FixedString_Potions_Init  // src: EXE (constructs the BSFixedString at 1432426c0 from "Potions")
#include "static_object.h"

extern "C" char DAT_1432426c0[];
extern "C" void sub_1417981a0();

extern "C" void sub_1400a0c90() {
    static_object::String(DAT_1432426c0, "Potions", sub_1417981a0);
}
