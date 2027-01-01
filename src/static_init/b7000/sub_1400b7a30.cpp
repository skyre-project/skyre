// name: FixedString_Ingredients_Init  // src: EXE (constructs the BSFixedString at 143256650 from "~Ingredients")
#include "static_object.h"

extern "C" char DAT_143256650[];
extern "C" void sub_1417a6540();

extern "C" void sub_1400b7a30() {
    static_object::String(DAT_143256650, "~Ingredients", sub_1417a6540);
}
