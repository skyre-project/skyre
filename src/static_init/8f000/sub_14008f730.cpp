// name: FixedString_stDirShadowAccumS_Init  // src: EXE (constructs the BSFixedString at 143204568 from "stDirShadowAccumS")
#include "static_object.h"

extern "C" char DAT_143204568[];
extern "C" void sub_14178fda0();

extern "C" void sub_14008f730() {
    static_object::String(DAT_143204568, "stDirShadowAccumS", sub_14178fda0);
}
