// name: FixedString_ImageSpaceEffects_Init  // src: EXE (constructs the BSFixedString at 143698e90 from "ImageSpaceEffects")
#include "static_object.h"

extern "C" char DAT_143698e90[];
extern "C" char desc_1417f0d98[];
extern "C" void sub_1417c6eb0();

extern "C" void sub_140109ce0() {
    static_object::String(DAT_143698e90, desc_1417f0d98, sub_1417c6eb0);
}
