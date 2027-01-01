// name: FixedString_Close_Init  // src: EXE (constructs the BSFixedString at 143255cb0 from "Close")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143255cb0[];
extern "C" void sub_1417a4c50();

extern "C" void sub_1400b4500() {
    static_object::StringNoexcept(g_strClose, "Close", sub_1417a4c50);
}
