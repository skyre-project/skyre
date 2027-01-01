// name: FixedString_PathDbgGeom_Init  // src: EXE (constructs the BSFixedString at 1431e0728 from "PathDbgGeom")
#include "static_object.h"

extern "C" char DAT_1431e0728[];
extern "C" void sub_14174c860();

extern "C" void sub_1400215b0() {
    static_object::String(DAT_1431e0728, "PathDbgGeom", sub_14174c860);
}
