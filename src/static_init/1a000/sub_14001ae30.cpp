// name: FixedString_DirectionalSwMap_Init  // src: EXE (constructs the BSFixedString at 1431defe8 from "DirectionalSwMap")
#include "static_object.h"

extern "C" char DAT_1431defe8[];
extern "C" void BSFixedString_Release_On_48e90();

extern "C" void sub_14001ae30() {
    static_object::String(DAT_1431defe8, "DirectionalSwMap", BSFixedString_Release_On_48e90);
}
