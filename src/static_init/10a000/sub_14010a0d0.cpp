// name: FixedString_StopRenderTarget_Init  // src: EXE (constructs the BSFixedString at 143698e88 from "StopRenderTarget")
#include "static_object.h"

extern "C" char DAT_143698e88[];
extern "C" char desc_1417f0d80[];
extern "C" void sub_1417c7000();

extern "C" void sub_14010a0d0() {
    static_object::String(DAT_143698e88, desc_1417f0d80, sub_1417c7000);
}
