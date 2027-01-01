// name: FixedString_stDirShadowAccumS_Init  // src: EXE (constructs the BSFixedString at 1431e0d50 from "stDirShadowAccumS")
#include "static_object.h"

extern "C" char DAT_1431e0d50[];
extern "C" void sub_14174e130();

extern "C" void sub_140023d20() {
    static_object::String(DAT_1431e0d50, "stDirShadowAccumS", sub_14174e130);
}
