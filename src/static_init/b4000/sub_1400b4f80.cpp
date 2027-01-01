// name: FixedString_ImageSpaceEffects_Init  // src: EXE (constructs the BSFixedString at 143255fa8 from "ImageSpaceEffects")
#include "static_object.h"

extern "C" char DAT_143255fa8[];
extern "C" void sub_1417a5250();

extern "C" void sub_1400b4f80() {
    static_object::String(DAT_143255fa8, "ImageSpaceEffects", sub_1417a5250);
}
