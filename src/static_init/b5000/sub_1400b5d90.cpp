// name: FixedString_Weapons_Init  // src: EXE (constructs the BSFixedString at 1432560d0 from "Weapons")
#include "static_object.h"

extern "C" char DAT_1432560d0[];
extern "C" void sub_1417a58a0();

extern "C" void sub_1400b5d90() {
    static_object::String(DAT_1432560d0, "Weapons", sub_1417a58a0);
}
