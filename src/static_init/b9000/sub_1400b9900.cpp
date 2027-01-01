// name: FixedString_Weapons_Init  // src: EXE (constructs the BSFixedString at 143257f50 from "~Weapons")
#include "static_object.h"

extern "C" char DAT_143257f50[];
extern "C" void BSFixedString_Release_On_a7490();

extern "C" void sub_1400b9900() {
    static_object::String(DAT_143257f50, "~Weapons", BSFixedString_Release_On_a7490);
}
