// name: FixedString_Ingredients_Init  // src: EXE (constructs the BSFixedString at 143258160 from "~Ingredients")
#include "static_object.h"

extern "C" char DAT_143258160[];
extern "C" void BSFixedString_Release_On_a8100();

extern "C" void sub_1400bafe0() {
    static_object::String(DAT_143258160, "~Ingredients", BSFixedString_Release_On_a8100);
}
