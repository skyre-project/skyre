// name: FixedString_ZPrePass1stPerson_Init  // src: EXE (constructs the BSFixedString at 1434360a8 from "ZPrePass1stPerson")
#include "static_object.h"

extern "C" char DAT_1434360a8[];
extern "C" char desc_1417f0b50[];
extern "C" void sub_1417c33e0();

extern "C" void sub_1401036d0() {
    static_object::String(DAT_1434360a8, desc_1417f0b50, sub_1417c33e0);
}
