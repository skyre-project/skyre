// name: FixedString_Ingredients_Init  // src: EXE (constructs the BSFixedString at 1431e04f8 from "~Ingredients")
#include "static_object.h"

extern "C" char DAT_1431e04f8[];
extern "C" void sub_14174c390();

extern "C" void sub_140020ad0() {
    static_object::String(DAT_1431e04f8, "~Ingredients", sub_14174c390);
}
