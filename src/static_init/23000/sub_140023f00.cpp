// name: FixedString_ImageSpaceEffects_Init  // src: EXE (constructs the BSFixedString at 1431e0cf8 from "ImageSpaceEffects")
#include "static_object.h"

extern "C" char DAT_1431e0cf8[];
extern "C" void sub_14174e1d0();

extern "C" void sub_140023f00() {
    static_object::String(DAT_1431e0cf8, "ImageSpaceEffects", sub_14174e1d0);
}
