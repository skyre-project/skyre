// name: FixedString_stDirShadowAccumS_Init  // src: EXE (constructs the BSFixedString at 14325a668 from "stDirShadowAccumS")
#include "static_object.h"

extern "C" char DAT_14325a668[];
extern "C" void sub_1417afe20();

extern "C" void sub_1400c9d10() {
    static_object::String(DAT_14325a668, "stDirShadowAccumS", sub_1417afe20);
}
