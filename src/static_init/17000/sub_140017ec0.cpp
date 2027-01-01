// name: FixedString_Weapons_Init  // src: EXE (constructs the BSFixedString at 1431a55a0 from "~Weapons")
#include "static_object.h"

extern "C" char DAT_1431a55a0[];
extern "C" void BSFixedString_Release_On_46d10();

extern "C" void sub_140017ec0() {
    static_object::String(DAT_1431a55a0, "~Weapons", BSFixedString_Release_On_46d10);
}
