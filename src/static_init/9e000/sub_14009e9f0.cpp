// name: FixedString_FadeNodeCulling_Init  // src: EXE (constructs the BSFixedString at 1432305f0 from "FadeNodeCulling")
#include "static_object.h"

extern "C" char DAT_1432305f0[];
extern "C" void sub_1417970b0();

extern "C" void sub_14009e9f0() {
    static_object::String(DAT_1432305f0, "FadeNodeCulling", sub_1417970b0);
}
