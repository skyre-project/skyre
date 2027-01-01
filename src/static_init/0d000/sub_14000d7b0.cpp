// name: FixedString_SetStates_Init  // src: EXE (constructs the BSFixedString at 14219e668 from "SetStates")
#include "static_object.h"

extern "C" char DAT_14219e668[];
extern "C" void BSFixedString_Release_On_3ff60();

extern "C" void sub_14000d7b0() {
    static_object::String(DAT_14219e668, "SetStates", BSFixedString_Release_On_3ff60);
}
