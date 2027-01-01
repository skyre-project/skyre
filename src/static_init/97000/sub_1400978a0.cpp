// name: FixedString_MainPassCulling_Init  // src: EXE (constructs the BSFixedString at 1432209e0 from "MainPassCulling")
#include "static_object.h"

extern "C" char DAT_1432209e0[];
extern "C" void sub_1417931e0();

extern "C" void sub_1400978a0() {
    static_object::String(DAT_1432209e0, "MainPassCulling", sub_1417931e0);
}
