// name: FixedString_RenderFinish_Init  // src: EXE (constructs the BSFixedString at 1432043c8 from "RenderFinish")
#include "static_object.h"

extern "C" char DAT_1432043c8[];
extern "C" void sub_14178fef0();

extern "C" void sub_14008fb20() {
    static_object::String(DAT_1432043c8, "RenderFinish", sub_14178fef0);
}
