// name: FixedString_Potions_Init  // src: EXE (constructs the BSFixedString at 143257f10 from "Potions")
#include "static_object.h"

extern "C" char DAT_143257f10[];
extern "C" void BSFixedString_Release_On_a7510();

extern "C" void sub_1400b9aa0() {
    static_object::String(DAT_143257f10, "Potions", BSFixedString_Release_On_a7510);
}
