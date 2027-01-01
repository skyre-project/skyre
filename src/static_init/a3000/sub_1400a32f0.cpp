// name: FixedString_PathDbgGeom_Init  // src: EXE (constructs the BSFixedString at 143244120 from "PathDbgGeom")
#include "static_object.h"

extern "C" char DAT_143244120[];
extern "C" void sub_14179a0c0();

extern "C" void sub_1400a32f0() {
    static_object::String(DAT_143244120, "PathDbgGeom", sub_14179a0c0);
}
