// name: FixedString_ZPrePass1stPerson_Init  // src: EXE (constructs the BSFixedString at 1432424a0 from "ZPrePass1stPerson")
#include "static_object.h"

extern "C" char DAT_1432424a0[];
extern "C" void sub_1417978a0();

extern "C" void sub_14009fe20() {
    static_object::String(DAT_1432424a0, "ZPrePass1stPerson", sub_1417978a0);
}
