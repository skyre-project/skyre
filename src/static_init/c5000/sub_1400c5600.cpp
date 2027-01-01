// name: FixedString_Ingredients_Init  // src: EXE (constructs the BSFixedString at 143259860 from "Ingredients")
#include "static_object.h"

extern "C" char DAT_143259860[];
extern "C" void sub_1417ae5b0();

extern "C" void sub_1400c5600() {
    static_object::String(DAT_143259860, "Ingredients", sub_1417ae5b0);
}
