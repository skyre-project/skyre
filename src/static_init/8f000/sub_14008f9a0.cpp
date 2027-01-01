// name: FixedString_MainPassCulling_Init  // src: EXE (constructs the BSFixedString at 143204550 from "MainPassCulling")
#include "static_object.h"

extern "C" char DAT_143204550[];
extern "C" void sub_14178fe70();

extern "C" void sub_14008f9a0() {
    static_object::String(DAT_143204550, "MainPassCulling", sub_14178fe70);
}
