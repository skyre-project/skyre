// name: FixedString_DOLRED_Init  // src: EXE (constructs the BSFixedString at 14332e468 from "DOLRED")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14332e468[];
extern "C" char desc_141a71148[];
extern "C" void sub_1417b2ad0();

extern "C" void sub_1400e9240() {
    static_object::String(g_strDOLRED, desc_141a71148, sub_1417b2ad0);
}
