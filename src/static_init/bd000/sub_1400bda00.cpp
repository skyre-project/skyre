// name: FixedString_OwnedWild_Init  // src: EXE (constructs the BSFixedString at 1432589c0 from "OwnedWild")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432589c0[];
extern "C" void sub_1417a9b30();

extern "C" void sub_1400bda00() {
    static_object::StringNoexcept(g_strOwnedWild, "OwnedWild", sub_1417a9b30);
}
