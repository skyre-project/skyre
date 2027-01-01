// name: FixedString_SetStates_Init  // src: EXE (constructs the BSFixedString at 1431defb0 from "SetStates")
#include "static_object.h"

extern "C" char DAT_1431defb0[];
extern "C" void BSFixedString_Release_On_49050();

extern "C" void sub_14001b370() {
    static_object::String(DAT_1431defb0, "SetStates", BSFixedString_Release_On_49050);
}
