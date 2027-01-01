// name: FixedString_StopRenderTarget_Init  // src: EXE (constructs the BSFixedString at 1431dfed8 from "StopRenderTarget")
#include "static_object.h"

extern "C" char DAT_1431dfed8[];
extern "C" void sub_14174a9a0();

extern "C" void sub_14001e0d0() {
    static_object::String(DAT_1431dfed8, "StopRenderTarget", sub_14174a9a0);
}
