// name: FixedString_ZPrePass1stPerson_Init  // src: EXE (constructs the BSFixedString at 14325a508 from "ZPrePass1stPerson")
#include "static_object.h"

extern "C" char DAT_14325a508[];
extern "C" void sub_1417b00b0();

extern "C" void sub_1400ca4c0() {
    static_object::String(DAT_14325a508, "ZPrePass1stPerson", sub_1417b00b0);
}
