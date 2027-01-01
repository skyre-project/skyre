// name: FixedString_PathDbgGeom_Init  // src: EXE (constructs the BSFixedString at 1434361d0 from "PathDbgGeom")
#include "static_object.h"

extern "C" char DAT_1434361d0[];
extern "C" char desc_1417f0dd8[];
extern "C" void sub_1417c3260();

extern "C" void sub_140103250() {
    static_object::String(DAT_1434361d0, desc_1417f0dd8, sub_1417c3260);
}
