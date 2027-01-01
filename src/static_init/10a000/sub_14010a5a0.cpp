// name: FixedString_NA_Init  // src: EXE (constructs the BSFixedString at 143699208 from "NA")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143699208[];
extern "C" char desc_141ae9be0[];
extern "C" void sub_1417c71b0();

extern "C" void sub_14010a5a0() {
    static_object::String(g_strNA, desc_141ae9be0, sub_1417c71b0);
}
