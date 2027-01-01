// name: FixedString_Ingredients_Init  // src: EXE (constructs the BSFixedString at 143256448 from "Ingredients")
#include "static_object.h"

extern "C" char DAT_143256448[];
extern "C" void sub_1417a6330();

extern "C" void sub_1400b7420() {
    static_object::String(DAT_143256448, "Ingredients", sub_1417a6330);
}
