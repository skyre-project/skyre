// name: FixedString_FadeNodeCulling_Init  // src: EXE (constructs the BSFixedString at 1431e0c20 from "FadeNodeCulling")
#include "static_object.h"

extern "C" char DAT_1431e0c20[];
extern "C" void sub_14174e1a0();

extern "C" void sub_140023e70() {
    static_object::String(DAT_1431e0c20, "FadeNodeCulling", sub_14174e1a0);
}
