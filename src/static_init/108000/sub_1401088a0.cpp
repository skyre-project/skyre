// name: FixedString_ZPrePass1stPerson_Init  // src: EXE (constructs the BSFixedString at 143486768 from "ZPrePass1stPerson")
#include "static_object.h"

extern "C" char DAT_143486768[];
extern "C" char desc_1417f0b50[];
extern "C" void sub_1417c63e0();

extern "C" void sub_1401088a0() {
    static_object::String(DAT_143486768, desc_1417f0b50, sub_1417c63e0);
}
