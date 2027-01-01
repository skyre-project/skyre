// name: FixedString_PageForward_Init  // src: EXE (constructs the BSFixedString at 143255cb8 from "PageForward")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143255cb8[];
extern "C" void sub_1417a4c60();

extern "C" void sub_1400b4540() {
    static_object::StringNoexcept(g_strPageForward, "PageForward", sub_1417a4c60);
}
