// name: FixedString_StalhrimItemsCrafted_Init  // src: EXE (constructs the BSFixedString at 1431a5368 from "StalhrimItemsCrafted")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5368[];
extern "C" void sub_141745520();

extern "C" void sub_140015b20() {
    static_object::String(g_strStalhrimItemsCrafted, "StalhrimItemsCrafted", sub_141745520);
}
