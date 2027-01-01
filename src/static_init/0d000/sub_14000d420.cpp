// name: FixedString_ImageSpaceEffects_Init  // src: EXE (constructs the BSFixedString at 14219e760 from "ImageSpaceEffects")
#include "static_object.h"

extern "C" char DAT_14219e760[];
extern "C" void BSFixedString_Release_On_3fe30();

extern "C" void sub_14000d420() {
    static_object::String(DAT_14219e760, "ImageSpaceEffects", BSFixedString_Release_On_3fe30);
}
