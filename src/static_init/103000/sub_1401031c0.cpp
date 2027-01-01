// name: FixedString_MainCulling_Init  // src: EXE (constructs the BSFixedString at 143436148 from "MainCulling")
#include "static_object.h"

extern "C" char DAT_143436148[];
extern "C" char desc_1417f0cc0[];
extern "C" void sub_1417c3230();

extern "C" void sub_1401031c0() {
    static_object::String(DAT_143436148, desc_1417f0cc0, sub_1417c3230);
}
