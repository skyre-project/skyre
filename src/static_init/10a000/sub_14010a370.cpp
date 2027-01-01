// name: FixedString_ZPrePassRender_Init  // src: EXE (constructs the BSFixedString at 143698d68 from "ZPrePassRender")
#include "static_object.h"

extern "C" char DAT_143698d68[];
extern "C" char desc_1417f0af8[];
extern "C" void sub_1417c70e0();

extern "C" void sub_14010a370() {
    static_object::String(DAT_143698d68, desc_1417f0af8, sub_1417c70e0);
}
