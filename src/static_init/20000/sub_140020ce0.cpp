// name: FixedString_Potions_Init  // src: EXE (constructs the BSFixedString at 1431e0490 from "Potions")
#include "static_object.h"

extern "C" char DAT_1431e0490[];
extern "C" void sub_14174c440();

extern "C" void sub_140020ce0() {
    static_object::String(DAT_1431e0490, "Potions", sub_14174c440);
}
