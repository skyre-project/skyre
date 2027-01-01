// name: FixedString_MainCulling_Init  // src: EXE (constructs the BSFixedString at 143698e28 from "MainCulling")
#include "static_object.h"

extern "C" char DAT_143698e28[];
extern "C" char desc_1417f0cc0[];
extern "C" void sub_1417c6ef0();

extern "C" void sub_140109da0() {
    static_object::String(DAT_143698e28, desc_1417f0cc0, sub_1417c6ef0);
}
