// name: FixedString_ShadowMapRender_Init  // src: EXE (constructs the BSFixedString at 1433d5690 from "ShadowMapRender")
#include "static_object.h"

extern "C" char DAT_1433d5690[];
extern "C" char desc_1417f0c48[];
extern "C" void sub_1417c1fe0();

extern "C" void sub_140101470() {
    static_object::String(DAT_1433d5690, desc_1417f0c48, sub_1417c1fe0);
}
