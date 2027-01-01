// name: FixedString_Weapons_Init  // src: EXE (constructs the BSFixedString at 14325a6e0 from "~Weapons")
#include "static_object.h"

extern "C" char DAT_14325a6e0[];
extern "C" char desc_1418172e0[];
extern "C" void sub_1417b0450();

extern "C" void sub_1400cac20() {
    static_object::String(DAT_14325a6e0, desc_1418172e0, sub_1417b0450);
}
