// name: FixedString_Ingredients_Init  // src: EXE (constructs the BSFixedString at 143256498 from "~Ingredients")
#include "static_object.h"

extern "C" char DAT_143256498[];
extern "C" void sub_1417a6220();

extern "C" void sub_1400b70f0() {
    static_object::String(DAT_143256498, "~Ingredients", sub_1417a6220);
}
