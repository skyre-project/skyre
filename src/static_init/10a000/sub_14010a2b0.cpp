// name: FixedString_ZPrePass1stPerson_Init  // src: EXE (constructs the BSFixedString at 143698d88 from "ZPrePass1stPerson")
#include "static_object.h"

extern "C" char DAT_143698d88[];
extern "C" char desc_1417f0b50[];
extern "C" void sub_1417c70a0();

extern "C" void sub_14010a2b0() {
    static_object::String(DAT_143698d88, desc_1417f0b50, sub_1417c70a0);
}
