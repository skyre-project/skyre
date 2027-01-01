// name: FixedString_Potions_Init  // src: EXE (constructs the BSFixedString at 143242710 from "~Potions")
#include "static_object.h"

extern "C" char DAT_143242710[];
extern "C" void sub_141798120();

extern "C" void sub_1400a0b10() {
    static_object::String(DAT_143242710, "~Potions", sub_141798120);
}
