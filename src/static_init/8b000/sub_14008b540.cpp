// name: FixedString_StopRenderTarget_Init  // src: EXE (constructs the BSFixedString at 1432034a8 from "StopRenderTarget")
#include "static_object.h"

extern "C" char DAT_1432034a8[];
extern "C" void sub_14178e840();

extern "C" void sub_14008b540() {
    static_object::String(DAT_1432034a8, "StopRenderTarget", sub_14178e840);
}
