// name: FixedString_Potions_Init  // src: EXE (constructs the BSFixedString at 1432580f8 from "Potions")
#include "static_object.h"

extern "C" char DAT_1432580f8[];
extern "C" void BSFixedString_Release_On_a8210();

extern "C" void sub_1400bb330() {
    static_object::String(DAT_1432580f8, "Potions", BSFixedString_Release_On_a8210);
}
