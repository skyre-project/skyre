// name: FixedString_PathDbgGeom_Init  // src: EXE (constructs the BSFixedString at 1432209c0 from "PathDbgGeom")
#include "static_object.h"

extern "C" char DAT_1432209c0[];
extern "C" void sub_141793220();

extern "C" void sub_140097960() {
    static_object::String(DAT_1432209c0, "PathDbgGeom", sub_141793220);
}
