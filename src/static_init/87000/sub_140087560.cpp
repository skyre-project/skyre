// name: FixedString_SkinnedDecal_Init  // src: EXE (constructs the BSFixedString at 1431ecb40 from "SkinnedDecal")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431ecb40[];
extern "C" void sub_14178d180();

extern "C" void sub_140087560() {
    static_object::String(g_strSkinnedDecal, "SkinnedDecal", sub_14178d180);
}
