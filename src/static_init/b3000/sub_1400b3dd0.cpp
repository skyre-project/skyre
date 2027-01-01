// name: FixedString_Ingredients_Init  // src: EXE (constructs the BSFixedString at 143255b88 from "~Ingredients")
#include "static_object.h"

extern "C" char DAT_143255b88[];
extern "C" void sub_1417a48a0();

extern "C" void sub_1400b3dd0() {
    static_object::String(DAT_143255b88, "~Ingredients", sub_1417a48a0);
}
