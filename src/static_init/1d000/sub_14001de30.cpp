// name: FixedString_PathDbgGeom_Init  // src: EXE (constructs the BSFixedString at 1431dff00 from "PathDbgGeom")
#include "static_object.h"

extern "C" char DAT_1431dff00[];
extern "C" void sub_14174a8c0();

extern "C" void sub_14001de30() {
    static_object::String(DAT_1431dff00, "PathDbgGeom", sub_14174a8c0);
}
