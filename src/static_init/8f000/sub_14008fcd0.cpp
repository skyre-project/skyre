// name: FixedString_ShadowMapRender_Init  // src: EXE (constructs the BSFixedString at 143204478 from "ShadowMapRender")
#include "static_object.h"

extern "C" char DAT_143204478[];
extern "C" void sub_14178ff80();

extern "C" void sub_14008fcd0() {
    static_object::String(DAT_143204478, "ShadowMapRender", sub_14178ff80);
}
