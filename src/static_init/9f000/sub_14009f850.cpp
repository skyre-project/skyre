// name: FixedString_ImageSpaceEffects_Init  // src: EXE (constructs the BSFixedString at 1432425a8 from "ImageSpaceEffects")
#include "static_object.h"

extern "C" char DAT_1432425a8[];
extern "C" void sub_1417976b0();

extern "C" void sub_14009f850() {
    static_object::String(DAT_1432425a8, "ImageSpaceEffects", sub_1417976b0);
}
