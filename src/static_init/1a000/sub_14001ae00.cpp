// name: FixedString_stDirShadowAccumS_Init  // src: EXE (constructs the BSFixedString at 1431df100 from "stDirShadowAccumS")
#include "static_object.h"

extern "C" char DAT_1431df100[];
extern "C" void BSFixedString_Release_On_48e80();

extern "C" void sub_14001ae00() {
    static_object::String(DAT_1431df100, "stDirShadowAccumS", BSFixedString_Release_On_48e80);
}
