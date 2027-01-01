// name: FixedString_Potions_Init  // src: EXE (constructs the BSFixedString at 14325a6f0 from "~Potions")
#include "static_object.h"

extern "C" char DAT_14325a6f0[];
extern "C" char desc_141817300[];
extern "C" void sub_1417b0430();

extern "C" void sub_1400cabc0() {
    static_object::String(DAT_14325a6f0, desc_141817300, sub_1417b0430);
}
