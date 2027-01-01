// name: FixedString_Wait1stPerson_Init  // src: EXE (constructs the BSFixedString at 143698e18 from "Wait1stPerson")
#include "static_object.h"

extern "C" char DAT_143698e18[];
extern "C" char desc_1417f0c98[];
extern "C" void sub_1417c7060();

extern "C" void sub_14010a1f0() {
    static_object::String(DAT_143698e18, desc_1417f0c98, sub_1417c7060);
}
