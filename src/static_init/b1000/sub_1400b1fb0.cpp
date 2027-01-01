// name: FixedString_LockToZPlane_Init  // src: EXE (constructs the BSFixedString at 143255ae8 from "LockToZPlane")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143255ae8[];
extern "C" void sub_1417a35b0();

extern "C" void sub_1400b1fb0() {
    static_object::String(g_strLockToZPlane, "LockToZPlane", sub_1417a35b0);
}
