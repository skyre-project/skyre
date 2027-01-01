// name: FixedString_ZPrePassRegistering_Init  // src: EXE (constructs the BSFixedString at 143698d70 from "ZPrePassRegistering")
#include "static_object.h"

extern "C" char DAT_143698d70[];
extern "C" char desc_1417f0b08[];
extern "C" void sub_1417c70b0();

extern "C" void sub_14010a2e0() {
    static_object::String(DAT_143698d70, desc_1417f0b08, sub_1417c70b0);
}
