// name: FixedString_Ingredients_Init  // src: EXE (constructs the BSFixedString at 1432562c8 from "Ingredients")
#include "static_object.h"

extern "C" char DAT_1432562c8[];
extern "C" void sub_1417a5e30();

extern "C" void sub_1400b67a0() {
    static_object::String(DAT_1432562c8, "Ingredients", sub_1417a5e30);
}
