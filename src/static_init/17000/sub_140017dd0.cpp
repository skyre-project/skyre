// name: FixedString_Ingredients_Init  // src: EXE (constructs the BSFixedString at 1431a55c8 from "~Ingredients")
#include "static_object.h"

extern "C" char DAT_1431a55c8[];
extern "C" void BSFixedString_Release_On_46cc0();

extern "C" void sub_140017dd0() {
    static_object::String(DAT_1431a55c8, "~Ingredients", BSFixedString_Release_On_46cc0);
}
