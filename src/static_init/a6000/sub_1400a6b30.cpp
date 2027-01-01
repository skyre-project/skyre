// name: FixedString_ShadowMapRender_Init  // src: EXE (constructs the BSFixedString at 143244b78 from "ShadowMapRender")
#include "static_object.h"

extern "C" char DAT_143244b78[];
extern "C" void sub_14179cca0();

extern "C" void sub_1400a6b30() {
    static_object::String(DAT_143244b78, "ShadowMapRender", sub_14179cca0);
}
