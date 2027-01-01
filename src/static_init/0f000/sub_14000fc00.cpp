// name: FixedString_AttachT_Init  // src: EXE (constructs the BSFixedString at 1421a3d78 from "AttachT")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1421a3d78[];
extern "C" void BSFixedString_Release_On_41700();

extern "C" void sub_14000fc00() {
    static_object::String(g_strAttachT, "AttachT", BSFixedString_Release_On_41700);
}
