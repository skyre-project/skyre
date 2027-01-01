// name: FixedString_MainPassCulling_Init  // src: EXE (constructs the BSFixedString at 143244140 from "MainPassCulling")
#include "static_object.h"

extern "C" char DAT_143244140[];
extern "C" void sub_14179a080();

extern "C" void sub_1400a3230() {
    static_object::String(DAT_143244140, "MainPassCulling", sub_14179a080);
}
