// name: FixedString_ZPrePass1stPerson_Init  // src: EXE (constructs the BSFixedString at 1432305c0 from "ZPrePass1stPerson")
#include "static_object.h"

extern "C" char DAT_1432305c0[];
extern "C" void sub_1417972d0();

extern "C" void sub_14009f050() {
    static_object::String(DAT_1432305c0, "ZPrePass1stPerson", sub_1417972d0);
}
