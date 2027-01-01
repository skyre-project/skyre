// name: FixedString_stDirShadowAccumS_Init  // src: EXE (constructs the BSFixedString at 14219e7b8 from "stDirShadowAccumS")
#include "static_object.h"

extern "C" char DAT_14219e7b8[];
extern "C" void BSFixedString_Release_On_3fd90();

extern "C" void sub_14000d240() {
    static_object::String(DAT_14219e7b8, "stDirShadowAccumS", BSFixedString_Release_On_3fd90);
}
