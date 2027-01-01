// name: FixedString_stDirShadowAccumS_Init  // src: EXE (constructs the BSFixedString at 1432209f8 from "stDirShadowAccumS")
#include "static_object.h"

extern "C" char DAT_1432209f8[];
extern "C" void sub_141793110();

extern "C" void sub_140097630() {
    static_object::String(DAT_1432209f8, "stDirShadowAccumS", sub_141793110);
}
