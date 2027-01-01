// name: FixedString_ZPrePassRegistering_Init  // src: EXE (constructs the BSFixedString at 1432043f0 from "ZPrePassRegistering")
#include "static_object.h"

extern "C" char DAT_1432043f0[];
extern "C" void sub_141790040();

extern "C" void sub_14008ff10() {
    static_object::String(DAT_1432043f0, "ZPrePassRegistering", sub_141790040);
}
