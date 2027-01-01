// name: FixedString_ZPrePassRegistering_Init  // src: EXE (constructs the BSFixedString at 143220880 from "ZPrePassRegistering")
#include "static_object.h"

extern "C" char DAT_143220880[];
extern "C" void sub_1417933b0();

extern "C" void sub_140097e10() {
    static_object::String(DAT_143220880, "ZPrePassRegistering", sub_1417933b0);
}
