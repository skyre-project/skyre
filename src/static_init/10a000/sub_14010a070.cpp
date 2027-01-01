// name: FixedString_SetStates_Init  // src: EXE (constructs the BSFixedString at 143698d98 from "SetStates")
#include "static_object.h"

extern "C" char DAT_143698d98[];
extern "C" char desc_1417f0b80[];
extern "C" void sub_1417c6fe0();

extern "C" void sub_14010a070() {
    static_object::String(DAT_143698d98, desc_1417f0b80, sub_1417c6fe0);
}
