// name: FixedString_stDirShadowAccumS_Init  // src: EXE (constructs the BSFixedString at 143244c68 from "stDirShadowAccumS")
#include "static_object.h"

extern "C" char DAT_143244c68[];
extern "C" void sub_14179cac0();

extern "C" void sub_1400a6590() {
    static_object::String(DAT_143244c68, "stDirShadowAccumS", sub_14179cac0);
}
