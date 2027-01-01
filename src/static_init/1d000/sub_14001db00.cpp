// name: FixedString_stDirShadowAccumS_Init  // src: EXE (constructs the BSFixedString at 1431dff38 from "stDirShadowAccumS")
#include "static_object.h"

extern "C" char DAT_1431dff38[];
extern "C" void sub_14174a7b0();

extern "C" void sub_14001db00() {
    static_object::String(DAT_1431dff38, "stDirShadowAccumS", sub_14174a7b0);
}
