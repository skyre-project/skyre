// name: FixedString_ShadowMapRender_Init  // src: EXE (constructs the BSFixedString at 14219e6c8 from "ShadowMapRender")
#include "static_object.h"

extern "C" char DAT_14219e6c8[];
extern "C" void BSFixedString_Release_On_3ff70();

extern "C" void sub_14000d7e0() {
    static_object::String(DAT_14219e6c8, "ShadowMapRender", BSFixedString_Release_On_3ff70);
}
