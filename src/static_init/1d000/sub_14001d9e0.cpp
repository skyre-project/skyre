// name: FixedString_BlurDefShadowmask_Init  // src: EXE (constructs the BSFixedString at 1431dfe50 from "BlurDefShadowmask")
#include "static_object.h"

extern "C" char DAT_1431dfe50[];
extern "C" void sub_14174a750();

extern "C" void sub_14001d9e0() {
    static_object::String(DAT_1431dfe50, "BlurDefShadowmask", sub_14174a750);
}
