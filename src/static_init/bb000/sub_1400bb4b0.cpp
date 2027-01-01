// name: FixedString_Weapons_Init  // src: EXE (constructs the BSFixedString at 1432580e8 from "Weapons")
#include "static_object.h"

extern "C" char DAT_1432580e8[];
extern "C" void BSFixedString_Release_On_a8290();

extern "C" void sub_1400bb4b0() {
    static_object::String(DAT_1432580e8, "Weapons", BSFixedString_Release_On_a8290);
}
