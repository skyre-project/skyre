// name: FixedString_ImageSpaceEffects_Init  // src: EXE (constructs the BSFixedString at 143244c10 from "ImageSpaceEffects")
#include "static_object.h"

extern "C" char DAT_143244c10[];
extern "C" void sub_14179cb60();

extern "C" void sub_1400a6770() {
    static_object::String(DAT_143244c10, "ImageSpaceEffects", sub_14179cb60);
}
