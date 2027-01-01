// name: FixedString_InitRenderTarget_Init  // src: EXE (constructs the BSFixedString at 14219e6d8 from "InitRenderTarget")
#include "static_object.h"

extern "C" char DAT_14219e6d8[];
extern "C" void BSFixedString_Release_On_3fe40();

extern "C" void sub_14000d450() {
    static_object::String(DAT_14219e6d8, "InitRenderTarget", BSFixedString_Release_On_3fe40);
}
