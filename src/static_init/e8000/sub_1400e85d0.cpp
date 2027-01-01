// name: FixedString_BGED_Init  // src: EXE (constructs the BSFixedString at 14332e2b0 from "BGED")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14332e2b0[];
extern "C" char desc_141a6e490[];
extern "C" void sub_1417b2500();

extern "C" void sub_1400e85d0() {
    static_object::String(BSBehaviorGraphExtraData_TagS, desc_141a6e490, sub_1417b2500);
}
