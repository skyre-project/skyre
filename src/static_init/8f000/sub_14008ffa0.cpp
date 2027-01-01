// name: FixedString_ZPrePassRender_Init  // src: EXE (constructs the BSFixedString at 1432043e8 from "ZPrePassRender")
#include "static_object.h"

extern "C" char DAT_1432043e8[];
extern "C" void sub_141790070();

extern "C" void sub_14008ffa0() {
    static_object::String(DAT_1432043e8, "ZPrePassRender", sub_141790070);
}
