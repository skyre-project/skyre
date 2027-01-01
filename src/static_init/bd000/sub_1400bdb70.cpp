// name: FixedString_UnlockedWild_Init  // src: EXE (constructs the BSFixedString at 1432589d8 from "UnlockedWild")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432589d8[];
extern "C" void sub_1417a9b90();

extern "C" void sub_1400bdb70() {
    static_object::StringNoexcept(g_strUnlockedWild, "UnlockedWild", sub_1417a9b90);
}
