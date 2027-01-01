// name: FixedString_ShadowMapRender_Init  // src: EXE (constructs the BSFixedString at 143255f10 from "ShadowMapRender")
#include "static_object.h"

extern "C" char DAT_143255f10[];
extern "C" void sub_1417a5390();

extern "C" void sub_1400b5340() {
    static_object::String(DAT_143255f10, "ShadowMapRender", sub_1417a5390);
}
