// name: FixedString_ShadowMapRender_Init  // src: EXE (constructs the BSFixedString at 1431dfe48 from "ShadowMapRender")
#include "static_object.h"

extern "C" char DAT_1431dfe48[];
extern "C" void sub_14174a990();

extern "C" void sub_14001e0a0() {
    static_object::String(DAT_1431dfe48, "ShadowMapRender", sub_14174a990);
}
