// name: FixedString_Scrolls_Init  // src: EXE (constructs the BSFixedString at 14325a6a8 from "Scrolls")
#include "static_object.h"

extern "C" char DAT_14325a6a8[];
extern "C" char desc_1418172a0[];
extern "C" void sub_1417b0520();

extern "C" void sub_1400cad90() {
    static_object::String(DAT_14325a6a8, desc_1418172a0, sub_1417b0520);
}
