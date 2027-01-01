// name: FixedString_Lean_Init  // src: EXE (constructs the BSFixedString at 14332e360 from "Lean")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14332e360[];
extern "C" char desc_141a6f680[];
extern "C" void sub_1417b26c0();

extern "C" void sub_1400e8a00() {
    static_object::String(g_strLean, desc_141a6f680, sub_1417b26c0);
}
