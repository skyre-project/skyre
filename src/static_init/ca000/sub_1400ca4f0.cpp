// name: FixedString_ZPrePassRegistering_Init  // src: EXE (constructs the BSFixedString at 14325a4f0 from "ZPrePassRegistering")
#include "static_object.h"

extern "C" char DAT_14325a4f0[];
extern "C" void sub_1417b00c0();

extern "C" void sub_1400ca4f0() {
    static_object::String(DAT_14325a4f0, "ZPrePassRegistering", sub_1417b00c0);
}
