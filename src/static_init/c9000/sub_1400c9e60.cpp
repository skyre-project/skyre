// name: FixedString_FadeNodeCulling_Init  // src: EXE (constructs the BSFixedString at 14325a538 from "FadeNodeCulling")
#include "static_object.h"

extern "C" char DAT_14325a538[];
extern "C" void sub_1417afe90();

extern "C" void sub_1400c9e60() {
    static_object::String(DAT_14325a538, "FadeNodeCulling", sub_1417afe90);
}
