// name: FixedString_Weapons_Init  // src: EXE (constructs the BSFixedString at 143255b60 from "~Weapons")
#include "static_object.h"

extern "C" char DAT_143255b60[];
extern "C" void sub_1417a48f0();

extern "C" void sub_1400b3ec0() {
    static_object::String(DAT_143255b60, "~Weapons", sub_1417a48f0);
}
