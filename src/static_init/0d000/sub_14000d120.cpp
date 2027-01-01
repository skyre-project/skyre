// name: FixedString_BlurDefShadowmask_Init  // src: EXE (constructs the BSFixedString at 14219e6d0 from "BlurDefShadowmask")
#include "static_object.h"

extern "C" char DAT_14219e6d0[];
extern "C" void BSFixedString_Release_On_3fd30();

extern "C" void sub_14000d120() {
    static_object::String(DAT_14219e6d0, "BlurDefShadowmask", BSFixedString_Release_On_3fd30);
}
