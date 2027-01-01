// name: FixedString_Ingredients_Init  // src: EXE (constructs the BSFixedString at 143256600 from "Ingredients")
#include "static_object.h"

extern "C" char DAT_143256600[];
extern "C" void sub_1417a65c0();

extern "C" void sub_1400b7bb0() {
    static_object::String(DAT_143256600, "Ingredients", sub_1417a65c0);
}
