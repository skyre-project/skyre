// name: FixedString_UDImageSpace_Init  // src: EXE (constructs the BSFixedString at 14325a528 from "UDImageSpace")
#include "static_object.h"

extern "C" char DAT_14325a528[];
extern "C" void sub_1417b0030();

extern "C" void sub_1400ca340() {
    static_object::String(DAT_14325a528, "UDImageSpace", sub_1417b0030);
}
