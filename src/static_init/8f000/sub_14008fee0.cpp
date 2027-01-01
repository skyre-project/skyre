// name: FixedString_ZPrePass1stPerson_Init  // src: EXE (constructs the BSFixedString at 143204408 from "ZPrePass1stPerson")
#include "static_object.h"

extern "C" char DAT_143204408[];
extern "C" void sub_141790030();

extern "C" void sub_14008fee0() {
    static_object::String(DAT_143204408, "ZPrePass1stPerson", sub_141790030);
}
