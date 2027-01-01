// name: FixedString_ZPrePass1stPerson_Init  // src: EXE (constructs the BSFixedString at 1431defa0 from "ZPrePass1stPerson")
#include "static_object.h"

extern "C" char DAT_1431defa0[];
extern "C" void sub_141749110();

extern "C" void sub_14001b5b0() {
    static_object::String(DAT_1431defa0, "ZPrePass1stPerson", sub_141749110);
}
