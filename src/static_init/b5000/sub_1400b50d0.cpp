// name: FixedString_PathDbgGeom_Init  // src: EXE (constructs the BSFixedString at 143255fc8 from "PathDbgGeom")
#include "static_object.h"

extern "C" char DAT_143255fc8[];
extern "C" void sub_1417a52c0();

extern "C" void sub_1400b50d0() {
    static_object::String(DAT_143255fc8, "PathDbgGeom", sub_1417a52c0);
}
