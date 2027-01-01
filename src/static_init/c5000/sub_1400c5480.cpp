// name: FixedString_Ingredients_Init  // src: EXE (constructs the BSFixedString at 1432598b0 from "~Ingredients")
#include "static_object.h"

extern "C" char DAT_1432598b0[];
extern "C" void sub_1417ae530();

extern "C" void sub_1400c5480() {
    static_object::String(DAT_1432598b0, "~Ingredients", sub_1417ae530);
}
