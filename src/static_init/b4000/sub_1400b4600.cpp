// name: FixedString_PageBack_Init  // src: EXE (constructs the BSFixedString at 143255cc0 from "PageBack")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143255cc0[];
extern "C" void sub_1417a4c90();

extern "C" void sub_1400b4600() {
    static_object::StringNoexcept(g_strPageBack, "PageBack", sub_1417a4c90);
}
