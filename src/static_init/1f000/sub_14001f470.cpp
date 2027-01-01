// name: FixedString_Ref_Init  // src: EXE (constructs the BSFixedString at 1431e0290 from "Ref")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431e0290[];
extern "C" char DAT_141858358[];
extern "C" void sub_14174b640();

extern "C" void sub_14001f470() {
    static_object::String(g_strRef, str_Ref, sub_14174b640);
}
