// name: FixedString_Ingredients_Init  // src: EXE (constructs the BSFixedString at 143256318 from "~Ingredients")
#include "static_object.h"

extern "C" char DAT_143256318[];
extern "C" void sub_1417a5db0();

extern "C" void sub_1400b6620() {
    static_object::String(DAT_143256318, "~Ingredients", sub_1417a5db0);
}
