// name: FixedString_ZPrePass1stPerson_Init  // src: EXE (constructs the BSFixedString at 14333aec8 from "ZPrePass1stPerson")
#include "static_object.h"

extern "C" char DAT_14333aec8[];
extern "C" char desc_1417f0b50[];
extern "C" void sub_1417b55d0();

extern "C" void sub_1400efdc0() {
    static_object::String(DAT_14333aec8, desc_1417f0b50, sub_1417b55d0);
}
