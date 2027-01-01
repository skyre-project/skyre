// name: FixedString_FadeNodeCulling_Init  // src: EXE (constructs the BSFixedString at 143244b38 from "FadeNodeCulling")
#include "static_object.h"

extern "C" char DAT_143244b38[];
extern "C" void sub_14179cb30();

extern "C" void sub_1400a66e0() {
    static_object::String(DAT_143244b38, "FadeNodeCulling", sub_14179cb30);
}
