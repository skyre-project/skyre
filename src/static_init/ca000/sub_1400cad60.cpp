// name: FixedString_Potions_Init  // src: EXE (constructs the BSFixedString at 14325a6a0 from "Potions")
#include "static_object.h"

extern "C" char DAT_14325a6a0[];
extern "C" char desc_141817298[];
extern "C" void sub_1417b0500();

extern "C" void sub_1400cad60() {
    static_object::String(DAT_14325a6a0, desc_141817298, sub_1417b0500);
}
