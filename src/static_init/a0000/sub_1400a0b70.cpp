// name: FixedString_Weapons_Init  // src: EXE (constructs the BSFixedString at 143242700 from "~Weapons")
#include "static_object.h"

extern "C" char DAT_143242700[];
extern "C" void sub_141798140();

extern "C" void sub_1400a0b70() {
    static_object::String(DAT_143242700, "~Weapons", sub_141798140);
}
