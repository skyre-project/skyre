// name: FixedString_SetStates_Init  // src: EXE (constructs the BSFixedString at 1433d5630 from "SetStates")
#include "static_object.h"

extern "C" char DAT_1433d5630[];
extern "C" char desc_1417f0b80[];
extern "C" void sub_1417c1fd0();

extern "C" void sub_140101440() {
    static_object::String(DAT_1433d5630, desc_1417f0b80, sub_1417c1fd0);
}
