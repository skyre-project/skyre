// name: FixedString_PathDbgGeom_Init  // src: EXE (constructs the BSFixedString at 14219e780 from "PathDbgGeom")
#include "static_object.h"

extern "C" char DAT_14219e780[];
extern "C" void BSFixedString_Release_On_3fea0();

extern "C" void sub_14000d570() {
    static_object::String(DAT_14219e780, "PathDbgGeom", BSFixedString_Release_On_3fea0);
}
