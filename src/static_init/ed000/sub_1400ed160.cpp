// name: FixedString_BSThread_Init  // src: EXE (constructs the BSFixedString at 143337ae0 from "BSThread")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143337ae0[];
extern "C" char desc_141a88b18[];
extern "C" void sub_1417b4fe0();

extern "C" void sub_1400ed160() {
    static_object::String(g_strBSThread, desc_141a88b18, sub_1417b4fe0);
}
