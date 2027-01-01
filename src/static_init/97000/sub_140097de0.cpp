// name: FixedString_ZPrePass1stPerson_Init  // src: EXE (constructs the BSFixedString at 143220898 from "ZPrePass1stPerson")
#include "static_object.h"

extern "C" char DAT_143220898[];
extern "C" void sub_1417933a0();

extern "C" void sub_140097de0() {
    static_object::String(DAT_143220898, "ZPrePass1stPerson", sub_1417933a0);
}
