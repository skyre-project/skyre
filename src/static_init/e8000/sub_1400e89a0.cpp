// name: FixedString_Lay_Init  // src: EXE (constructs the BSFixedString at 14332e358 from "Lay")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14332e358[];
extern "C" char desc_141a6f67c[];
extern "C" void sub_1417b26a0();

extern "C" void sub_1400e89a0() {
    static_object::String(g_strLay, desc_141a6f67c, sub_1417b26a0);
}
