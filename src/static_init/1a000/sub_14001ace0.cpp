// name: FixedString_BlurDefShadowmask_Init  // src: EXE (constructs the BSFixedString at 1431df018 from "BlurDefShadowmask")
#include "static_object.h"

extern "C" char DAT_1431df018[];
extern "C" void BSFixedString_Release_On_48e20();

extern "C" void sub_14001ace0() {
    static_object::String(DAT_1431df018, "BlurDefShadowmask", BSFixedString_Release_On_48e20);
}
