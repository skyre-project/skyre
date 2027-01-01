// name: FixedString_BSBoneLOD_Init  // src: EXE (constructs the BSFixedString at 14332fe80 from "BSBoneLOD")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14332fe80[];
extern "C" char desc_141a6ecb8[];
extern "C" void sub_1417b2c00();

extern "C" void sub_1400e93d0() {
    static_object::String(g_strBSBoneLOD, desc_141a6ecb8, sub_1417b2c00);
}
