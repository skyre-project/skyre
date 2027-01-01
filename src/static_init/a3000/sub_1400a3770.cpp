// name: FixedString_ZPrePass1stPerson_Init  // src: EXE (constructs the BSFixedString at 143243ff8 from "ZPrePass1stPerson")
#include "static_object.h"

extern "C" char DAT_143243ff8[];
extern "C" void sub_14179a240();

extern "C" void sub_1400a3770() {
    static_object::String(DAT_143243ff8, "ZPrePass1stPerson", sub_14179a240);
}
