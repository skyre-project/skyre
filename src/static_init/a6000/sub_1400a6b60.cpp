// name: FixedString_StopRenderTarget_Init  // src: EXE (constructs the BSFixedString at 143244c08 from "StopRenderTarget")
#include "static_object.h"

extern "C" char DAT_143244c08[];
extern "C" void sub_14179ccb0();

extern "C" void sub_1400a6b60() {
    static_object::String(DAT_143244c08, "StopRenderTarget", sub_14179ccb0);
}
