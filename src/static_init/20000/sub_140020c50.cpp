// name: FixedString_Ingredients_Init  // src: EXE (constructs the BSFixedString at 1431e04a8 from "Ingredients")
#include "static_object.h"

extern "C" char DAT_1431e04a8[];
extern "C" void sub_14174c410();

extern "C" void sub_140020c50() {
    static_object::String(DAT_1431e04a8, "Ingredients", sub_14174c410);
}
