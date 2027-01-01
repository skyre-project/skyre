// name: FixedString_FrustumSwMap_Init  // src: EXE (constructs the BSFixedString at 1432033f8 from "FrustumSwMap")
#include "static_object.h"

extern "C" char DAT_1432033f8[];
extern "C" void sub_14178e6e0();

extern "C" void sub_14008b120() {
    static_object::String(DAT_1432033f8, "FrustumSwMap", sub_14178e6e0);
}
