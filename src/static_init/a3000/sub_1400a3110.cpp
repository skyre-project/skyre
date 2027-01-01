// name: FixedString_FadeNodeCulling_Init  // src: EXE (constructs the BSFixedString at 143244028 from "FadeNodeCulling")
#include "static_object.h"

extern "C" char DAT_143244028[];
extern "C" void sub_14179a020();

extern "C" void sub_1400a3110() {
    static_object::String(DAT_143244028, "FadeNodeCulling", sub_14179a020);
}
