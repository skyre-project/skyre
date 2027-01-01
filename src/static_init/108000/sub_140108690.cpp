// name: FixedString_ShadowMapRender_Init  // src: EXE (constructs the BSFixedString at 1434867d8 from "ShadowMapRender")
#include "static_object.h"

extern "C" char DAT_1434867d8[];
extern "C" char desc_1417f0c48[];
extern "C" void sub_1417c6330();

extern "C" void sub_140108690() {
    static_object::String(DAT_1434867d8, desc_1417f0c48, sub_1417c6330);
}
