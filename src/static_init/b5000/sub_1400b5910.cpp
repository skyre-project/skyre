// name: FixedString_Ingredients_Init  // src: EXE (constructs the BSFixedString at 143256148 from "~Ingredients")
#include "static_object.h"

extern "C" char DAT_143256148[];
extern "C" void sub_1417a5720();

extern "C" void sub_1400b5910() {
    static_object::String(DAT_143256148, "~Ingredients", sub_1417a5720);
}
