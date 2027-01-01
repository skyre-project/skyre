// name: FixedString_Front_Init  // src: EXE (constructs the BSFixedString at 14332e378 from "Front")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14332e378[];
extern "C" char desc_141a6f690[];
extern "C" void sub_1417b2650();

extern "C" void sub_1400e88b0() {
    static_object::String(g_strFront, desc_141a6f690, sub_1417b2650);
}
