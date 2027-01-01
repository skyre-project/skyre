// name: FixedString_Ingredients_Init  // src: EXE (constructs the BSFixedString at 143257f78 from "~Ingredients")
#include "static_object.h"

extern "C" char DAT_143257f78[];
extern "C" void BSFixedString_Release_On_a7440();

extern "C" void sub_1400b9810() {
    static_object::String(DAT_143257f78, "~Ingredients", BSFixedString_Release_On_a7440);
}
