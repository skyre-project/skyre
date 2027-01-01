// name: FixedString_ProjectileNode_Init  // src: EXE (constructs the BSFixedString at 1431a56b0 from "ProjectileNode")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a56b0[];
extern "C" void BSFixedString_Release_On_471e0();

extern "C" void sub_1400185d0() {
    static_object::String(g_strProjectileNode, "ProjectileNode", BSFixedString_Release_On_471e0);
}
