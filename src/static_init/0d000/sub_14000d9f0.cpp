// name: FixedString_ZPrePass1stPerson_Init  // src: EXE (constructs the BSFixedString at 14219e658 from "ZPrePass1stPerson")
#include "static_object.h"

extern "C" char DAT_14219e658[];
extern "C" void BSFixedString_Release_On_40020();

extern "C" void sub_14000d9f0() {
    static_object::String(DAT_14219e658, "ZPrePass1stPerson", BSFixedString_Release_On_40020);
}
