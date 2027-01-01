// name: FixedString_Ingredients_Init  // src: EXE (constructs the BSFixedString at 143244248 from "~Ingredients")
#include "static_object.h"

extern "C" char DAT_143244248[];
extern "C" void sub_14179a960();

extern "C" void sub_1400a42f0() {
    static_object::String(DAT_143244248, "~Ingredients", sub_14179a960);
}
