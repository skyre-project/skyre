// name: FixedString_ZPrePassRegistering_Init  // src: EXE (constructs the BSFixedString at 143486750 from "ZPrePassRegistering")
#include "static_object.h"

extern "C" char DAT_143486750[];
extern "C" char desc_1417f0b08[];
extern "C" void sub_1417c63f0();

extern "C" void sub_1401088d0() {
    static_object::String(DAT_143486750, desc_1417f0b08, sub_1417c63f0);
}
