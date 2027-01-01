// name: FixedString_ZPrePass1stPerson_Init  // src: EXE (constructs the BSFixedString at 1431e0600 from "ZPrePass1stPerson")
#include "static_object.h"

extern "C" char DAT_1431e0600[];
extern "C" void sub_14174c9e0();

extern "C" void sub_140021a30() {
    static_object::String(DAT_1431e0600, "ZPrePass1stPerson", sub_14174c9e0);
}
