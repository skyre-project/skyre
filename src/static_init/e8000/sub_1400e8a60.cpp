// name: FixedString_Sit_Init  // src: EXE (constructs the BSFixedString at 14332e350 from "Sit")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14332e350[];
extern "C" char desc_1418a80e8[];
extern "C" void sub_1417b26e0();

extern "C" void sub_1400e8a60() {
    static_object::String(g_strSit, desc_1418a80e8, sub_1417b26e0);
}
