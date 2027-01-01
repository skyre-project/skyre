// name: FixedString_Wait1stPerson_Init  // src: EXE (constructs the BSFixedString at 1433d56b0 from "Wait1stPerson")
#include "static_object.h"

extern "C" char DAT_1433d56b0[];
extern "C" char desc_1417f0c98[];
extern "C" void sub_1417c2050();

extern "C" void sub_1401015c0() {
    static_object::String(DAT_1433d56b0, desc_1417f0c98, sub_1417c2050);
}
