// name: FixedString_DirectionalSwMap_Init  // src: EXE (constructs the BSFixedString at 1432424e8 from "DirectionalSwMap")
#include "static_object.h"

extern "C" char DAT_1432424e8[];
extern "C" void sub_141797620();

extern "C" void sub_14009f6a0() {
    static_object::String(DAT_1432424e8, "DirectionalSwMap", sub_141797620);
}
