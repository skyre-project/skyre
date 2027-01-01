// name: FixedString_BSNUScale_Init  // src: EXE (constructs the BSFixedString at 14332ff48 from "BSNUScale")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14332ff48[];
extern "C" char desc_141a737d0[];
extern "C" void sub_1417b2c20();

extern "C" void sub_1400e9590() {
    static_object::String(BSNonUniformScaleExtraData_TagS, desc_141a737d0, sub_1417b2c20);
}
