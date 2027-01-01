// name: FixedString_PathDbgGeom_Init  // src: EXE (constructs the BSFixedString at 1432034d0 from "PathDbgGeom")
#include "static_object.h"

extern "C" char DAT_1432034d0[];
extern "C" void sub_14178e760();

extern "C" void sub_14008b2a0() {
    static_object::String(DAT_1432034d0, "PathDbgGeom", sub_14178e760);
}
