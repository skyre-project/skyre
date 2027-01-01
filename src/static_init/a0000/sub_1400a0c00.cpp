// name: FixedString_Ingredients_Init  // src: EXE (constructs the BSFixedString at 1432426d8 from "Ingredients")
#include "static_object.h"

extern "C" char DAT_1432426d8[];
extern "C" void sub_141798170();

extern "C" void sub_1400a0c00() {
    static_object::String(DAT_1432426d8, "Ingredients", sub_141798170);
}
