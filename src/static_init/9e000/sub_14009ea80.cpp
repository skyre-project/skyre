// name: FixedString_ImageSpaceEffects_Init  // src: EXE (constructs the BSFixedString at 1432306c8 from "ImageSpaceEffects")
#include "static_object.h"

extern "C" char DAT_1432306c8[];
extern "C" void sub_1417970e0();

extern "C" void sub_14009ea80() {
    static_object::String(DAT_1432306c8, "ImageSpaceEffects", sub_1417970e0);
}
