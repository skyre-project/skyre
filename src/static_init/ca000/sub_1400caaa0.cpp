// name: FixedString_Apparel_Init  // src: EXE (constructs the BSFixedString at 14325a6e8 from "~Apparel")
#include "static_object.h"

extern "C" char DAT_14325a6e8[];
extern "C" void sub_1417b03d0();

extern "C" void sub_1400caaa0() {
    static_object::String(DAT_14325a6e8, "~Apparel", sub_1417b03d0);
}
