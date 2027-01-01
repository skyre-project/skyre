// name: FixedString_RenderFinish_Init  // src: EXE (constructs the BSFixedString at 143698d48 from "RenderFinish")
#include "static_object.h"

extern "C" char DAT_143698d48[];
extern "C" char desc_1417f0ac0[];
extern "C" void sub_1417c6f60();

extern "C" void sub_140109ef0() {
    static_object::String(DAT_143698d48, desc_1417f0ac0, sub_1417c6f60);
}
