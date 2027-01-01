// name: FixedString_ZPrePassRegistering_Init  // src: EXE (constructs the BSFixedString at 143243fe0 from "ZPrePassRegistering")
#include "static_object.h"

extern "C" char DAT_143243fe0[];
extern "C" void sub_14179a250();

extern "C" void sub_1400a37a0() {
    static_object::String(DAT_143243fe0, "ZPrePassRegistering", sub_14179a250);
}
