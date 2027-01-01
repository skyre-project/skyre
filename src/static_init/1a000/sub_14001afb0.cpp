// name: FixedString_FrustumSwMap_Init  // src: EXE (constructs the BSFixedString at 1431deff0 from "FrustumSwMap")
#include "static_object.h"

extern "C" char DAT_1431deff0[];
extern "C" void BSFixedString_Release_On_48f10();

extern "C" void sub_14001afb0() {
    static_object::String(DAT_1431deff0, "FrustumSwMap", BSFixedString_Release_On_48f10);
}
