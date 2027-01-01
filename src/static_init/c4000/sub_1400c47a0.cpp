// name: StaticInit_BSFixedString_Global  // src: GUESS (confidence: medium) (constructs global 0x1432590b8 via BSFixedString ctor, then registers its dtor with atexit)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432590b8[];
extern "C" char desc_141b58020[];
extern "C" void sub_1417ad900();

extern "C" void sub_1400c47a0() {
    static_object::StringNoexcept(g_StaticInit_BSFixedString_Global_c47a0_BSFixedString, desc_141b58020, sub_1417ad900);
}
