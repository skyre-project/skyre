// name: FixedString_stDirShadowAccumS_Init  // src: EXE (constructs the BSFixedString at 143203508 from "stDirShadowAccumS")
#include "static_object.h"

extern "C" char DAT_143203508[];
extern "C" void sub_14178e650();

extern "C" void sub_14008af70() {
    static_object::String(DAT_143203508, "stDirShadowAccumS", sub_14178e650);
}
