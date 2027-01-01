// name: FixedString_WorldZDown_Init  // src: EXE (constructs the BSFixedString at 143255ae0 from "WorldZDown")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143255ae0[];
extern "C" void sub_1417a35c0();

extern "C" void sub_1400b1fe0() {
    static_object::String(g_strWorldZDown, "WorldZDown", sub_1417a35c0);
}
