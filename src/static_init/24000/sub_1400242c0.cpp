// name: FixedString_ShadowMapRender_Init  // src: EXE (constructs the BSFixedString at 1431e0c60 from "ShadowMapRender")
#include "static_object.h"

extern "C" char DAT_1431e0c60[];
extern "C" void sub_14174e310();

extern "C" void sub_1400242c0() {
    static_object::String(DAT_1431e0c60, "ShadowMapRender", sub_14174e310);
}
