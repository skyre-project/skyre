// name: FixedString_ImageSpaceEffects_Init  // src: EXE (constructs the BSFixedString at 1431df0a8 from "ImageSpaceEffects")
#include "static_object.h"

extern "C" char DAT_1431df0a8[];
extern "C" void BSFixedString_Release_On_48f20();

extern "C" void sub_14001afe0() {
    static_object::String(DAT_1431df0a8, "ImageSpaceEffects", BSFixedString_Release_On_48f20);
}
