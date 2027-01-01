// name: FixedString_InitRenderTarget_Init  // src: EXE (constructs the BSFixedString at 1431df020 from "InitRenderTarget")
#include "static_object.h"

extern "C" char DAT_1431df020[];
extern "C" void BSFixedString_Release_On_48f30();

extern "C" void sub_14001b010() {
    static_object::String(DAT_1431df020, "InitRenderTarget", BSFixedString_Release_On_48f30);
}
