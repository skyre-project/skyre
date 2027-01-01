// name: FixedString_ShadowMapRender_Init  // src: EXE (constructs the BSFixedString at 1431df010 from "ShadowMapRender")
#include "static_object.h"

extern "C" char DAT_1431df010[];
extern "C" void BSFixedString_Release_On_49060();

extern "C" void sub_14001b3a0() {
    static_object::String(DAT_1431df010, "ShadowMapRender", BSFixedString_Release_On_49060);
}
