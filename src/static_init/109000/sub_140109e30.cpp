// name: FixedString_PathDbgGeom_Init  // src: EXE (constructs the BSFixedString at 143698eb0 from "PathDbgGeom")
#include "static_object.h"

extern "C" char DAT_143698eb0[];
extern "C" char desc_1417f0dd8[];
extern "C" void sub_1417c6f20();

extern "C" void sub_140109e30() {
    static_object::String(DAT_143698eb0, desc_1417f0dd8, sub_1417c6f20);
}
