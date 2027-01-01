// name: FixedString_BoundAnims_Init  // src: EXE (constructs the BSFixedString at 1432045b0 from "BoundAnims/")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432045b0[];
extern "C" void sub_1417900a0();

extern "C" void sub_140090030() {
    static_object::String(g_strBoundAnims, "BoundAnims/", sub_1417900a0);
}
