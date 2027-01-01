// name: FixedString_Ingredients_Init  // src: EXE (constructs the BSFixedString at 143258110 from "Ingredients")
#include "static_object.h"

extern "C" char DAT_143258110[];
extern "C" void BSFixedString_Release_On_a81e0();

extern "C" void sub_1400bb2a0() {
    static_object::String(DAT_143258110, "Ingredients", BSFixedString_Release_On_a81e0);
}
