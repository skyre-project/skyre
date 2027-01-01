// name: FixedString_WaitWorlds_Init  // src: EXE (constructs the BSFixedString at 14219e6e0 from "WaitWorlds")
#include "static_object.h"

extern "C" char DAT_14219e6e0[];
extern "C" void BSFixedString_Release_On_40010();

extern "C" void sub_14000d9c0() {
    static_object::String(DAT_14219e6e0, "WaitWorlds", BSFixedString_Release_On_40010);
}
