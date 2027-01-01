// name: FixedString_Misc_Init  // src: EXE (constructs the BSFixedString at 14325a6d0 from "Misc")
#include "static_object.h"

extern "C" char DAT_14325a6d0[];
extern "C" char desc_1418172cc[];
extern "C" void sub_1417b04f0();

extern "C" void sub_1400cad30() {
    static_object::String(DAT_14325a6d0, desc_1418172cc, sub_1417b04f0);
}
