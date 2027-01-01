// name: FixedString_PathDbgGeom_Init  // src: EXE (constructs the BSFixedString at 1433d5748 from "PathDbgGeom")
#include "static_object.h"

extern "C" char DAT_1433d5748[];
extern "C" char desc_1417f0dd8[];
extern "C" void sub_1417c1f10();

extern "C" void sub_140101200() {
    static_object::String(DAT_1433d5748, desc_1417f0dd8, sub_1417c1f10);
}
