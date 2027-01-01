// name: FixedString_SetStates_Init  // src: EXE (constructs the BSFixedString at 1434360b8 from "SetStates")
#include "static_object.h"

extern "C" char DAT_1434360b8[];
extern "C" char desc_1417f0b80[];
extern "C" void sub_1417c3320();

extern "C" void sub_140103490() {
    static_object::String(DAT_1434360b8, desc_1417f0b80, sub_1417c3320);
}
