// name: FixedString_Potions_Init  // src: EXE (constructs the BSFixedString at 143258148 from "~Potions")
#include "static_object.h"

extern "C" char DAT_143258148[];
extern "C" void BSFixedString_Release_On_a8130();

extern "C" void sub_1400bb070() {
    static_object::String(DAT_143258148, "~Potions", BSFixedString_Release_On_a8130);
}
