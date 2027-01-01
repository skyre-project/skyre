// name: FixedString_ZPrePass1stPerson_Init  // src: EXE (constructs the BSFixedString at 1431dfdd8 from "ZPrePass1stPerson")
#include "static_object.h"

extern "C" char DAT_1431dfdd8[];
extern "C" void sub_14174aa40();

extern "C" void sub_14001e2b0() {
    static_object::String(DAT_1431dfdd8, "ZPrePass1stPerson", sub_14174aa40);
}
