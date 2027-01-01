// name: FixedString_ForceLock_Init  // src: EXE (constructs the BSFixedString at 143258018 from "ForceLock")
#include "static_object.h"

extern "C" char DAT_143258018[];
extern "C" void BSFixedString_Release_On_a7c80();

extern "C" void sub_1400ba770() {
    static_object::String(DAT_143258018, "ForceLock", BSFixedString_Release_On_a7c80);
}
