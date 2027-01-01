// name: FixedString_PathDbgGeom_Init  // src: EXE (constructs the BSFixedString at 14325a630 from "PathDbgGeom")
#include "static_object.h"

extern "C" char DAT_14325a630[];
extern "C" void sub_1417aff30();

extern "C" void sub_1400ca040() {
    static_object::String(DAT_14325a630, "PathDbgGeom", sub_1417aff30);
}
