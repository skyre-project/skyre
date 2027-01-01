// name: FixedString_PathDbgGeom_Init  // src: EXE (constructs the BSFixedString at 1431df0c8 from "PathDbgGeom")
#include "static_object.h"

extern "C" char DAT_1431df0c8[];
extern "C" void BSFixedString_Release_On_48f90();

extern "C" void sub_14001b130() {
    static_object::String(DAT_1431df0c8, "PathDbgGeom", BSFixedString_Release_On_48f90);
}
