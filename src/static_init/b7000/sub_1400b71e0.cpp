// name: FixedString_Weapons_Init  // src: EXE (constructs the BSFixedString at 143256470 from "~Weapons")
#include "static_object.h"

extern "C" char DAT_143256470[];
extern "C" void sub_1417a6270();

extern "C" void sub_1400b71e0() {
    static_object::String(DAT_143256470, "~Weapons", sub_1417a6270);
}
