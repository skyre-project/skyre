// name: FixedString_Ingredients_Init  // src: EXE (constructs the BSFixedString at 1432560f8 from "Ingredients")
#include "static_object.h"

extern "C" char DAT_1432560f8[];
extern "C" void sub_1417a57a0();

extern "C" void sub_1400b5a90() {
    static_object::String(DAT_1432560f8, "Ingredients", sub_1417a57a0);
}
