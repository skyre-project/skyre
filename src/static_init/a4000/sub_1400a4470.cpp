// name: FixedString_Ingredients_Init  // src: EXE (constructs the BSFixedString at 1432441f8 from "Ingredients")
#include "static_object.h"

extern "C" char DAT_1432441f8[];
extern "C" void sub_14179a9e0();

extern "C" void sub_1400a4470() {
    static_object::String(DAT_1432441f8, "Ingredients", sub_14179a9e0);
}
