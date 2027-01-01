// name: FixedString_Ingredients_Init  // src: EXE (constructs the BSFixedString at 14325a6b8 from "Ingredients")
#include "static_object.h"

extern "C" char DAT_14325a6b8[];
extern "C" char desc_1418172b0[];
extern "C" void sub_1417b04c0();

extern "C" void sub_1400cacd0() {
    static_object::String(DAT_14325a6b8, desc_1418172b0, sub_1417b04c0);
}
