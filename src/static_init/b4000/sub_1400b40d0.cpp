// name: FixedString_Weapons_Init  // src: EXE (constructs the BSFixedString at 143255b10 from "Weapons")
#include "static_object.h"

extern "C" char DAT_143255b10[];
extern "C" void sub_1417a49a0();

extern "C" void sub_1400b40d0() {
    static_object::String(DAT_143255b10, "Weapons", sub_1417a49a0);
}
