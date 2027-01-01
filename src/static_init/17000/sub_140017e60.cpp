// name: FixedString_Potions_Init  // src: EXE (constructs the BSFixedString at 1431a55b0 from "~Potions")
#include "static_object.h"

extern "C" char DAT_1431a55b0[];
extern "C" void BSFixedString_Release_On_46cf0();

extern "C" void sub_140017e60() {
    static_object::String(DAT_1431a55b0, "~Potions", BSFixedString_Release_On_46cf0);
}
