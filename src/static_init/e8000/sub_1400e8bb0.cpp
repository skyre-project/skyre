// name: FixedString_BOM_Init  // src: EXE (constructs the BSFixedString at 14332e3e0 from "BOM")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14332e3e0[];
extern "C" char desc_141a6fefc[];
extern "C" void sub_1417b2730();

extern "C" void sub_1400e8bb0() {
    static_object::String(BSBoneMap_TagS, desc_141a6fefc, sub_1417b2730);
}
