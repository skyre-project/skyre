// name: FixedString_ImageSpaceEffects_Init  // src: EXE (constructs the BSFixedString at 143244100 from "ImageSpaceEffects")
#include "static_object.h"

extern "C" char DAT_143244100[];
extern "C" void sub_14179a050();

extern "C" void sub_1400a31a0() {
    static_object::String(DAT_143244100, "ImageSpaceEffects", sub_14179a050);
}
