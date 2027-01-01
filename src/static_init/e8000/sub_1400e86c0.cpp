// name: FixedString_CullingGeometryList_Init  // src: EXE (constructs the BSFixedString at 14332e2f0 from "CullingGeometryList")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14332e2f0[];
extern "C" char desc_141a6ee80[];
extern "C" void sub_1417b2520();

extern "C" void sub_1400e86c0() {
    static_object::String(g_strCullingGeometryList, desc_141a6ee80, sub_1417b2520);
}
