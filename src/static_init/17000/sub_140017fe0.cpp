// name: FixedString_Potions_Init  // src: EXE (constructs the BSFixedString at 1431a5560 from "Potions")
#include "static_object.h"

extern "C" char DAT_1431a5560[];
extern "C" void BSFixedString_Release_On_46d70();

extern "C" void sub_140017fe0() {
    static_object::String(DAT_1431a5560, "Potions", BSFixedString_Release_On_46d70);
}
