// name: FixedString_ImageSpaceEffects_Init  // src: EXE (constructs the BSFixedString at 143204510 from "ImageSpaceEffects")
#include "static_object.h"

extern "C" char DAT_143204510[];
extern "C" void sub_14178fe40();

extern "C" void sub_14008f910() {
    static_object::String(DAT_143204510, "ImageSpaceEffects", sub_14178fe40);
}
