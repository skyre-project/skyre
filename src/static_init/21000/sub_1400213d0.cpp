// name: FixedString_FadeNodeCulling_Init  // src: EXE (constructs the BSFixedString at 1431e0630 from "FadeNodeCulling")
#include "static_object.h"

extern "C" char DAT_1431e0630[];
extern "C" void sub_14174c7c0();

extern "C" void sub_1400213d0() {
    static_object::String(DAT_1431e0630, "FadeNodeCulling", sub_14174c7c0);
}
