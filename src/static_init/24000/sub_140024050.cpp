// name: FixedString_PathDbgGeom_Init  // src: EXE (constructs the BSFixedString at 1431e0d18 from "PathDbgGeom")
#include "static_object.h"

extern "C" char DAT_1431e0d18[];
extern "C" void sub_14174e240();

extern "C" void sub_140024050() {
    static_object::String(DAT_1431e0d18, "PathDbgGeom", sub_14174e240);
}
