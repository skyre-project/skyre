// name: FixedString_RotateLock_Init  // src: EXE (constructs the BSFixedString at 143258010 from "RotateLock")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143258010[];
extern "C" void BSFixedString_Release_On_a7ca0();

extern "C" void sub_1400ba7d0() {
    static_object::String(g_strRotateLock, "RotateLock", BSFixedString_Release_On_a7ca0);
}
