// name: FixedString_Weapons_Init  // src: EXE (constructs the BSFixedString at 143258138 from "~Weapons")
#include "static_object.h"

extern "C" char DAT_143258138[];
extern "C" void BSFixedString_Release_On_a8150();

extern "C" void sub_1400bb0d0() {
    static_object::String(DAT_143258138, "~Weapons", BSFixedString_Release_On_a8150);
}
