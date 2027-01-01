// name: FixedString_MainPassCulling_Init  // src: EXE (constructs the BSFixedString at 143255fe8 from "MainPassCulling")
#include "static_object.h"

extern "C" char DAT_143255fe8[];
extern "C" void sub_1417a5280();

extern "C" void sub_1400b5010() {
    static_object::String(DAT_143255fe8, "MainPassCulling", sub_1417a5280);
}
