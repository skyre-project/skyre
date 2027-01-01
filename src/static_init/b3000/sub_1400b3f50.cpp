// name: FixedString_Ingredients_Init  // src: EXE (constructs the BSFixedString at 143255b38 from "Ingredients")
#include "static_object.h"

extern "C" char DAT_143255b38[];
extern "C" void sub_1417a4920();

extern "C" void sub_1400b3f50() {
    static_object::String(DAT_143255b38, "Ingredients", sub_1417a4920);
}
