// name: FixedString_Ingredients_Init  // src: EXE (constructs the BSFixedString at 14325a708 from "~Ingredients")
#include "static_object.h"

extern "C" char DAT_14325a708[];
extern "C" char desc_141817328[];
extern "C" void sub_1417b0400();

extern "C" void sub_1400cab30() {
    static_object::String(DAT_14325a708, desc_141817328, sub_1417b0400);
}
