// name: FixedString_Favorites_Init  // src: EXE (constructs the BSFixedString at 14325a680 from "Favorites")
#include "static_object.h"

extern "C" char DAT_14325a680[];
extern "C" char desc_141817278[];
extern "C" void sub_1417b04a0();

extern "C" void sub_1400cac70() {
    static_object::String(DAT_14325a680, desc_141817278, sub_1417b04a0);
}
