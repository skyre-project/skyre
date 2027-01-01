// name: FixedString_RenderFinish_Init  // src: EXE (constructs the BSFixedString at 143243fb8 from "RenderFinish")
#include "static_object.h"

extern "C" char DAT_143243fb8[];
extern "C" void sub_14179a100();

extern "C" void sub_1400a33b0() {
    static_object::String(DAT_143243fb8, "RenderFinish", sub_14179a100);
}
