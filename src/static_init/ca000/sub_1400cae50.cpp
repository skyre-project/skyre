// name: FixedString_Weapons_Init  // src: EXE (constructs the BSFixedString at 14325a690 from "Weapons")
#include "static_object.h"

extern "C" char DAT_14325a690[];
extern "C" char desc_141817288[];
extern "C" void sub_1417b0560();

extern "C" void sub_1400cae50() {
    static_object::String(DAT_14325a690, desc_141817288, sub_1417b0560);
}
