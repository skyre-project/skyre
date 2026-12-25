// name: FixedString_RotateLock_Init  // src: EXE (constructs the BSFixedString at 143258010 from "RotateLock")
// sub_1400ba7d0 -- static-initializer thunk: construct one global, then
// register its destructor with atexit (e2b template, tricks.md #1).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90: ctor (not matched yet)
extern "C" void BSFixedString_Release_On_a7ca0(void);  // 1417a7ca0: dtor thunk
extern "C" char DAT_143258010[];

extern "C" void sub_1400ba7d0(void) {
    BSFixedString_ctor_b0f90(g_strRotateLock, "RotateLock");
    atexit((void (*)(void))BSFixedString_Release_On_a7ca0);
}
