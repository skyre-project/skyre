// name: FixedString_PathDbgGeom_Init  // src: EXE (constructs the BSFixedString at 143204530 from "PathDbgGeom")
#include "static_object.h"

extern "C" char DAT_143204530[];
extern "C" void sub_14178feb0();

extern "C" void sub_14008fa60() {
    static_object::String(DAT_143204530, "PathDbgGeom", sub_14178feb0);
}
