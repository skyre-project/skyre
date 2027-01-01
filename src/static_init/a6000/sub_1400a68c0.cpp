// name: FixedString_PathDbgGeom_Init  // src: EXE (constructs the BSFixedString at 143244c30 from "PathDbgGeom")
#include "static_object.h"

extern "C" char DAT_143244c30[];
extern "C" void sub_14179cbd0();

extern "C" void sub_1400a68c0() {
    static_object::String(DAT_143244c30, "PathDbgGeom", sub_14179cbd0);
}
