// name: FixedString_Left_Init  // src: EXE (constructs the BSFixedString at 14332e380 from "Left")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14332e380[];
extern "C" char desc_141b54478[];
extern "C" void sub_1417b2660();

extern "C" void sub_1400e88e0() {
    static_object::String(g_strLeft, desc_141b54478, sub_1417b2660);
}
