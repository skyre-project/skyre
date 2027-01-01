// name: FixedString_Ingredients_Init  // src: EXE (constructs the BSFixedString at 1431dfcc0 from "~Ingredients")
#include "static_object.h"

extern "C" char DAT_1431dfcc0[];
extern "C" void sub_14174a5b0();

extern "C" void sub_14001d500() {
    static_object::String(DAT_1431dfcc0, "~Ingredients", sub_14174a5b0);
}
