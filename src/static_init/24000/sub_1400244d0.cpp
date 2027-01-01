// name: FixedString_ZPrePass1stPerson_Init  // src: EXE (constructs the BSFixedString at 1431e0bf0 from "ZPrePass1stPerson")
#include "static_object.h"

extern "C" char DAT_1431e0bf0[];
extern "C" void sub_14174e3c0();

extern "C" void sub_1400244d0() {
    static_object::String(DAT_1431e0bf0, "ZPrePass1stPerson", sub_14174e3c0);
}
