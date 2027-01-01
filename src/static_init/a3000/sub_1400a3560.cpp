// name: FixedString_ShadowMapRender_Init  // src: EXE (constructs the BSFixedString at 143244068 from "ShadowMapRender")
#include "static_object.h"

extern "C" char DAT_143244068[];
extern "C" void sub_14179a190();

extern "C" void sub_1400a3560() {
    static_object::String(DAT_143244068, "ShadowMapRender", sub_14179a190);
}
