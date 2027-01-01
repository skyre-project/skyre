// name: FixedString_PathDbgGeom_Init  // src: EXE (constructs the BSFixedString at 1432425c8 from "PathDbgGeom")
#include "static_object.h"

extern "C" char DAT_1432425c8[];
extern "C" void sub_141797720();

extern "C" void sub_14009f9a0() {
    static_object::String(DAT_1432425c8, "PathDbgGeom", sub_141797720);
}
