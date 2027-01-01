// name: FixedString_ZPrePass1stPerson_Init  // src: EXE (constructs the BSFixedString at 1432033a8 from "ZPrePass1stPerson")
#include "static_object.h"

extern "C" char DAT_1432033a8[];
extern "C" void sub_14178e8e0();

extern "C" void sub_14008b720() {
    static_object::String(DAT_1432033a8, "ZPrePass1stPerson", sub_14178e8e0);
}
