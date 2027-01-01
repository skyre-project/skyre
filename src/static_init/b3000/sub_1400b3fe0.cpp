// name: FixedString_Potions_Init  // src: EXE (constructs the BSFixedString at 143255b20 from "Potions")
#include "static_object.h"

extern "C" char DAT_143255b20[];
extern "C" void sub_1417a4950();

extern "C" void sub_1400b3fe0() {
    static_object::String(DAT_143255b20, "Potions", sub_1417a4950);
}
