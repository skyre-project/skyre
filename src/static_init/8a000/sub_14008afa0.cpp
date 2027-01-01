// name: FixedString_DirectionalSwMap_Init  // src: EXE (constructs the BSFixedString at 1432033f0 from "DirectionalSwMap")
#include "static_object.h"

extern "C" char DAT_1432033f0[];
extern "C" void sub_14178e660();

extern "C" void sub_14008afa0() {
    static_object::String(DAT_1432033f0, "DirectionalSwMap", sub_14178e660);
}
