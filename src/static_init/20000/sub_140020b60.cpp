// name: FixedString_Potions_Init  // src: EXE (constructs the BSFixedString at 1431e04e0 from "~Potions")
#include "static_object.h"

extern "C" char DAT_1431e04e0[];
extern "C" void sub_14174c3c0();

extern "C" void sub_140020b60() {
    static_object::String(DAT_1431e04e0, "~Potions", sub_14174c3c0);
}
