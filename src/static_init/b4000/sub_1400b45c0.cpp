// name: FixedString_bPageFlipping_Init  // src: EXE (constructs the BSFixedString at 143255cc8 from "bPageFlipping")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143255cc8[];
extern "C" void sub_1417a4c80();

extern "C" void sub_1400b45c0() {
    static_object::StringNoexcept(g_strbPageFlipping, "bPageFlipping", sub_1417a4c80);
}
