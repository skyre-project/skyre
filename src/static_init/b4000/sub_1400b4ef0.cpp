// name: FixedString_FadeNodeCulling_Init  // src: EXE (constructs the BSFixedString at 143255ed0 from "FadeNodeCulling")
#include "static_object.h"

extern "C" char DAT_143255ed0[];
extern "C" void sub_1417a5220();

extern "C" void sub_1400b4ef0() {
    static_object::String(DAT_143255ed0, "FadeNodeCulling", sub_1417a5220);
}
