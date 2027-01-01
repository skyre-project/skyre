// name: FixedString_ZPrePass1stPerson_Init  // src: EXE (constructs the BSFixedString at 143244b08 from "ZPrePass1stPerson")
#include "static_object.h"

extern "C" char DAT_143244b08[];
extern "C" void sub_14179cd50();

extern "C" void sub_1400a6d40() {
    static_object::String(DAT_143244b08, "ZPrePass1stPerson", sub_14179cd50);
}
