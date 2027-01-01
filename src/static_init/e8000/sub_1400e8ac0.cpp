// name: FixedString_FRN_Init  // src: EXE (constructs the BSFixedString at 14332e398 from "FRN")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14332e398[];
extern "C" char desc_141a6f698[];
extern "C" void sub_1417b2700();

extern "C" void sub_1400e8ac0() {
    static_object::String(g_strFRN, desc_141a6f698, sub_1417b2700);
}
