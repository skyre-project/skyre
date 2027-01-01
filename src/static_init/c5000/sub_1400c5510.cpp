// name: FixedString_Potions_Init  // src: EXE (constructs the BSFixedString at 143259898 from "~Potions")
#include "static_object.h"

extern "C" char DAT_143259898[];
extern "C" void sub_1417ae560();

extern "C" void sub_1400c5510() {
    static_object::String(DAT_143259898, "~Potions", sub_1417ae560);
}
