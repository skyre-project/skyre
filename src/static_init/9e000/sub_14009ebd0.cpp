// name: FixedString_PathDbgGeom_Init  // src: EXE (constructs the BSFixedString at 1432306e8 from "PathDbgGeom")
#include "static_object.h"

extern "C" char DAT_1432306e8[];
extern "C" void sub_141797150();

extern "C" void sub_14009ebd0() {
    static_object::String(DAT_1432306e8, "PathDbgGeom", sub_141797150);
}
