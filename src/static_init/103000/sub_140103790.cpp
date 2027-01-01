// name: FixedString_ZPrePassRender_Init  // src: EXE (constructs the BSFixedString at 143436088 from "ZPrePassRender")
#include "static_object.h"

extern "C" char DAT_143436088[];
extern "C" char desc_1417f0af8[];
extern "C" void sub_1417c3420();

extern "C" void sub_140103790() {
    static_object::String(DAT_143436088, desc_1417f0af8, sub_1417c3420);
}
