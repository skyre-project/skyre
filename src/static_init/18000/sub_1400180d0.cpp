// name: FixedString_Weapons_Init  // src: EXE (constructs the BSFixedString at 1431a5550 from "Weapons")
#include "static_object.h"

extern "C" char DAT_1431a5550[];
extern "C" void BSFixedString_Release_On_46dc0();

extern "C" void sub_1400180d0() {
    static_object::String(DAT_1431a5550, "Weapons", BSFixedString_Release_On_46dc0);
}
