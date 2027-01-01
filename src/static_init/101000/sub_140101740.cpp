// name: FixedString_ZPrePassRender_Init  // src: EXE (constructs the BSFixedString at 1433d5600 from "ZPrePassRender")
#include "static_object.h"

extern "C" char DAT_1433d5600[];
extern "C" char desc_1417f0af8[];
extern "C" void sub_1417c20d0();

extern "C" void sub_140101740() {
    static_object::String(DAT_1433d5600, desc_1417f0af8, sub_1417c20d0);
}
