// name: FixedString_ZPrePass1stPerson_Init  // src: EXE (constructs the BSFixedString at 143255ea0 from "ZPrePass1stPerson")
#include "static_object.h"

extern "C" char DAT_143255ea0[];
extern "C" void sub_1417a5440();

extern "C" void sub_1400b5550() {
    static_object::String(DAT_143255ea0, "ZPrePass1stPerson", sub_1417a5440);
}
