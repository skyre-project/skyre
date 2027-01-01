// name: FixedString_Ingredients_Init  // src: EXE (constructs the BSFixedString at 1431a5578 from "Ingredients")
#include "static_object.h"

extern "C" char DAT_1431a5578[];
extern "C" void BSFixedString_Release_On_46d40();

extern "C" void sub_140017f50() {
    static_object::String(DAT_1431a5578, "Ingredients", BSFixedString_Release_On_46d40);
}
