// name: FixedString_SetStates_Init  // src: EXE (constructs the BSFixedString at 1432424b0 from "SetStates")
#include "static_object.h"

extern "C" char DAT_1432424b0[];
extern "C" void sub_1417977e0();

extern "C" void sub_14009fbe0() {
    static_object::String(DAT_1432424b0, "SetStates", sub_1417977e0);
}
