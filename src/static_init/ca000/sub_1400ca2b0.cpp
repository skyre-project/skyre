// name: FixedString_ShadowMapRender_Init  // src: EXE (constructs the BSFixedString at 14325a578 from "ShadowMapRender")
#include "static_object.h"

extern "C" char DAT_14325a578[];
extern "C" void sub_1417b0000();

extern "C" void sub_1400ca2b0() {
    static_object::String(DAT_14325a578, "ShadowMapRender", sub_1417b0000);
}
