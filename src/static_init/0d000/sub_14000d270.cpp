// name: FixedString_DirectionalSwMap_Init  // src: EXE (constructs the BSFixedString at 14219e6a0 from "DirectionalSwMap")
#include "static_object.h"

extern "C" char DAT_14219e6a0[];
extern "C" void BSFixedString_Release_On_3fda0();

extern "C" void sub_14000d270() {
    static_object::String(DAT_14219e6a0, "DirectionalSwMap", BSFixedString_Release_On_3fda0);
}
