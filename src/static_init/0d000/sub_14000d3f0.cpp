// name: FixedString_FrustumSwMap_Init  // src: EXE (constructs the BSFixedString at 14219e6a8 from "FrustumSwMap")
#include "static_object.h"

extern "C" char DAT_14219e6a8[];
extern "C" void BSFixedString_Release_On_3fe20();

extern "C" void sub_14000d3f0() {
    static_object::String(DAT_14219e6a8, "FrustumSwMap", BSFixedString_Release_On_3fe20);
}
