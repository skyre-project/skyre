// name: FixedString_Weapons_Init  // src: EXE (constructs the BSFixedString at 143257f00 from "Weapons")
#include "static_object.h"

extern "C" char DAT_143257f00[];
extern "C" void BSFixedString_Release_On_a7560();

extern "C" void sub_1400b9b90() {
    static_object::String(DAT_143257f00, "Weapons", BSFixedString_Release_On_a7560);
}
