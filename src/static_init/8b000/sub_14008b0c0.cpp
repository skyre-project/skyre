// name: FixedString_FadeNodeCulling_Init  // src: EXE (constructs the BSFixedString at 1432033d8 from "FadeNodeCulling")
#include "static_object.h"

extern "C" char DAT_1432033d8[];
extern "C" void sub_14178e6c0();

extern "C" void sub_14008b0c0() {
    static_object::String(DAT_1432033d8, "FadeNodeCulling", sub_14178e6c0);
}
