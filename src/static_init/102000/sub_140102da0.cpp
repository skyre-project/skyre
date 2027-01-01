// name: FixedString_AccumLight_Init  // src: EXE (constructs the BSFixedString at 143436100 from "AccumLight")
#include "static_object.h"

extern "C" char DAT_143436100[];
extern "C" char desc_1417f0c18[];
extern "C" void sub_1417c30d0();

extern "C" void sub_140102da0() {
    static_object::String(DAT_143436100, desc_1417f0c18, sub_1417c30d0);
}
