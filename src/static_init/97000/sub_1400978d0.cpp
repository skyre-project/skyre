// name: FixedString_MainCulling_Init  // src: EXE (constructs the BSFixedString at 143220938 from "MainCulling")
#include "static_object.h"

extern "C" char DAT_143220938[];
extern "C" void sub_1417931f0();

extern "C" void sub_1400978d0() {
    static_object::String(DAT_143220938, "MainCulling", sub_1417931f0);
}
