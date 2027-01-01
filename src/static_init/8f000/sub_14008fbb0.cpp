// name: FixedString_WaitMTRenderStart_Init  // src: EXE (constructs the BSFixedString at 143204410 from "WaitMTRenderStart")
#include "static_object.h"

extern "C" char DAT_143204410[];
extern "C" void sub_14178ff20();

extern "C" void sub_14008fbb0() {
    static_object::String(DAT_143204410, "WaitMTRenderStart", sub_14178ff20);
}
