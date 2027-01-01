// name: FixedString_PathDbgGeom_Init  // src: EXE (constructs the BSFixedString at 14333aff0 from "PathDbgGeom")
#include "static_object.h"

extern "C" char DAT_14333aff0[];
extern "C" char desc_1417f0dd8[];
extern "C" void sub_1417b5450();

extern "C" void sub_1400ef940() {
    static_object::String(DAT_14333aff0, desc_1417f0dd8, sub_1417b5450);
}
