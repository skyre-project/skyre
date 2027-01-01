// name: FixedString_Ingredients_Init  // src: EXE (constructs the BSFixedString at 143242728 from "~Ingredients")
#include "static_object.h"

extern "C" char DAT_143242728[];
extern "C" void sub_1417980f0();

extern "C" void sub_1400a0a80() {
    static_object::String(DAT_143242728, "~Ingredients", sub_1417980f0);
}
