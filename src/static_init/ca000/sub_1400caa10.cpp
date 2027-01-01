// name: FixedString_Apparel_Init  // src: EXE (constructs the BSFixedString at 14325a698 from "Apparel")
#include "static_object.h"

extern "C" char DAT_14325a698[];
extern "C" void sub_1417b03a0();

extern "C" void sub_1400caa10() {
    static_object::String(DAT_14325a698, "Apparel", sub_1417b03a0);
}
