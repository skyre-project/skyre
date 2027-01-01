// name: FixedString_ImageSpaceEffects_Init  // src: EXE (constructs the BSFixedString at 1432209a0 from "ImageSpaceEffects")
#include "static_object.h"

extern "C" char DAT_1432209a0[];
extern "C" void sub_1417931b0();

extern "C" void sub_140097810() {
    static_object::String(DAT_1432209a0, "ImageSpaceEffects", sub_1417931b0);
}
