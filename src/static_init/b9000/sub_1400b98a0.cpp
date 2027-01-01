// name: FixedString_Potions_Init  // src: EXE (constructs the BSFixedString at 143257f60 from "~Potions")
#include "static_object.h"

extern "C" char DAT_143257f60[];
extern "C" void BSFixedString_Release_On_a7470();

extern "C" void sub_1400b98a0() {
    static_object::String(DAT_143257f60, "~Potions", BSFixedString_Release_On_a7470);
}
