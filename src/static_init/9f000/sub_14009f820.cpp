// name: FixedString_FrustumSwMap_Init  // src: EXE (constructs the BSFixedString at 1432424f0 from "FrustumSwMap")
#include "static_object.h"

extern "C" char DAT_1432424f0[];
extern "C" void sub_1417976a0();

extern "C" void sub_14009f820() {
    static_object::String(DAT_1432424f0, "FrustumSwMap", sub_1417976a0);
}
