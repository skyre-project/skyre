// name: FixedString_Scrolls_Init  // src: EXE (constructs the BSFixedString at 14325a6f8 from "~Scrolls")
#include "static_object.h"

extern "C" char DAT_14325a6f8[];
extern "C" char desc_141817310[];
extern "C" void sub_1417b0440();

extern "C" void sub_1400cabf0() {
    static_object::String(DAT_14325a6f8, desc_141817310, sub_1417b0440);
}
